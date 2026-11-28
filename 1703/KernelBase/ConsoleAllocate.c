/*
 * XREFs of ConsoleAllocate @ 0x180010FD8
 * Callers:
 *     ConsoleInitialize @ 0x18000CB80 (ConsoleInitialize.c)
 *     AllocConsole @ 0x1800C18E0 (AllocConsole.c)
 * Callees:
 *     ConsoleCreateConnectionObject @ 0x18000D774 (ConsoleCreateConnectionObject.c)
 *     ConsoleCreateStandardIoObjects @ 0x180010F1C (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateHandle @ 0x1800111C4 (ConsoleCreateHandle.c)
 *     ConsoleLaunchServerProcess @ 0x180011298 (ConsoleLaunchServerProcess.c)
 *     RtlStringCbPrintfW @ 0x180011360 (RtlStringCbPrintfW.c)
 *     ConsoleAttachOrAllocate @ 0x1800816DC (ConsoleAttachOrAllocate.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800C195C (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800C1A10 (ConsoleSanitizeStandardIoObjects.c)
 */

__int64 __fastcall ConsoleAllocate(void *a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  int v3; // edi
  bool v4; // zf
  int StandardIoObjects; // eax
  __int64 result; // rax
  HANDLE v7; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    RtlGetNtSystemRoot();
    RtlStringCbPrintfW(SourceString);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    if ( (int)ConsoleCreateHandle(&Handle, 0) >= 0
      || (SystemInformation = 1,
          NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
          result = ConsoleCreateHandle(&Handle, 0),
          (int)result >= 0) )
    {
      v3 = ConsoleCreateHandle(&FileHandle, 1);
      if ( v3 < 0 )
      {
        v7 = Handle;
      }
      else
      {
        v3 = ConsoleLaunchServerProcess(&ImagePathName);
        NtClose(Handle);
        if ( v3 >= 0 )
        {
          v3 = ConsoleCreateConnectionObject(&v11, FileHandle, 0LL, 0LL, 0);
          if ( v3 >= 0 )
          {
            memset_0(a1, 0, 0x38uLL);
            v4 = v11 == 0LL;
            *((_QWORD *)a1 + 1) = v11;
            *((_QWORD *)a1 + 2) = FileHandle;
            *((_BYTE *)a1 + 48) = !v4;
            if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
              StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
            else
              StandardIoObjects = ConsoleCreateStandardIoObjects((__int64)a1);
            v3 = StandardIoObjects;
            if ( StandardIoObjects >= 0 )
              return 0LL;
            ConsoleCleanupConnectionState(a1);
            return (unsigned int)v3;
          }
        }
        v7 = FileHandle;
      }
      NtClose(v7);
      return (unsigned int)v3;
    }
  }
  return result;
}
