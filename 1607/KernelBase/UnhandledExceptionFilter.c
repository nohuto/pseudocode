/*
 * XREFs of UnhandledExceptionFilter @ 0x18005BC30
 * Callers:
 *     BaseFiberStart @ 0x18006D8F0 (BaseFiberStart.c)
 * Callees:
 *     GetErrorMode @ 0x1800168A0 (GetErrorMode.c)
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     VirtualAlloc @ 0x180058C90 (VirtualAlloc.c)
 *     VirtualFree @ 0x180058DF0 (VirtualFree.c)
 *     BasepIsDebugPortPresent @ 0x18005BE84 (BasepIsDebugPortPresent.c)
 *     BasepFillUEFInfo @ 0x18005C06C (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x180070570 (TerminateProcess.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007A080 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x18007CA54 (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     RaiseFailFastException @ 0x1800CA010 (RaiseFailFastException.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  _WORD *v2; // rdi
  PEXCEPTION_RECORD ExceptionRecord; // rax
  LONG v4; // esi
  int v5; // eax
  PVOID v6; // rax
  int v7; // eax
  LONG result; // eax
  int v9; // r15d
  HMODULE Library; // r13
  ULONG LastErrorValue; // ecx
  int v12; // eax
  _DWORD *v13; // rax
  PEXCEPTION_RECORD v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // eax
  NTSTATUS v18; // eax
  ULONG v19; // ecx
  int v20; // r15d
  char v21; // cl
  __int16 SystemInformation; // [rsp+30h] [rbp-C8h] BYREF
  ULONG Response; // [rsp+34h] [rbp-C4h] BYREF
  int v24; // [rsp+38h] [rbp-C0h]
  _DWORD *v25; // [rsp+40h] [rbp-B8h]
  _QWORD ProcessInformation[3]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE JobInformation[16]; // [rsp+60h] [rbp-98h] BYREF
  int v28; // [rsp+70h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+A0h] [rbp-58h] BYREF

  ProcessInformation[1] = ExceptionInfo;
  Response = 6;
  v2 = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v4 = 1;
  v24 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791 )
  {
    if ( (SystemInformation = 0,
          NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL) >= 0)
      && (_BYTE)SystemInformation
      && !HIBYTE(SystemInformation)
      || (unsigned int)BasepIsDebugPortPresent() )
    {
      DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
      __debugbreak();
    }
  }
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
    v5 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v5 = 0;
  if ( v5 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( BasepIsSecureProcess
    || (v6 = RtlDecodePointer(BasepCurrentTopLevelFilter)) == 0LL
    || !(unsigned int)BasepFillUEFInfo(v6)
    || *(_QWORD *)BasepFilterInfo != *((_QWORD *)BasepFilterInfo + 71)
    || *((_QWORD *)BasepFilterInfo + 1) != *((_QWORD *)BasepFilterInfo + 72)
    || (v7 = *((_DWORD *)BasepFilterInfo + 4), v7 != *((_DWORD *)BasepFilterInfo + 146))
    || (v7 & 0x1040000) != 0
    && !RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    goto LABEL_18;
  }
  RtlReleaseSRWLockExclusive(&BasepUEFLock);
  result = _guard_dispatch_icall_fptr();
  if ( ((result + 1) & 0xFFFFFFFD) == 0 )
    return result;
  if ( !result && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
LABEL_18:
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    ProcessInformation[0] = 1LL;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
    if ( !BasepIsSecureProcess )
    {
      if ( (GetErrorMode() & 2) != 0
        || (RtlGetThreadErrorMode() & 0x20) != 0
        || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
        && (v28 & 0x400) != 0 )
      {
        return v4;
      }
      v9 = 4;
      if ( (unsigned __int8)IsBasepReportFaultPresent() )
      {
        Library = LoadLibraryExW(L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll", 0LL, 0);
        LastErrorValue = 0;
        if ( !Library )
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( !LastErrorValue || LastErrorValue == 126 )
        {
          v9 = BasepReportFault(ExceptionInfo, 1LL);
          v12 = 1;
        }
        else
        {
          v12 = 0;
        }
        if ( v9 == 3 || (unsigned int)(v9 - 9) <= 1 || !v12 )
          RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
        if ( Library )
          FreeLibrary(Library);
      }
      if ( v9 != 8 && (v9 != 6 || !(unsigned int)BasepIsDebugPortPresent()) )
      {
        if ( v9 != 4 )
          goto LABEL_84;
        v13 = VirtualAlloc(0LL, 0x250uLL, 0x1000u, 4u);
        v2 = v13;
        v25 = v13;
        if ( v13 )
        {
          *v13 &= ~1u;
          if ( (unsigned __int8)IsBasepReportFaultPresent() && ((int)WerpGetDebugger(-1LL, v2) < 0 || !v2[2]) )
            *(_DWORD *)v2 &= ~1u;
          if ( (*(_BYTE *)v2 & 2) != 0 )
          {
LABEL_74:
            if ( (*(_BYTE *)v2 & 1) != 0 && (Response == 3 || (*(_BYTE *)v2 & 2) != 0) )
            {
              if ( BasepAlreadyHadHardError )
                goto LABEL_85;
              if ( !byte_1801F1E64 )
              {
                v20 = -2147467259;
                if ( (unsigned __int8)IsBasepReportFaultPresent() )
                  v20 = WerpLaunchAeDebug(-1LL, -2LL, ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, v2);
                v21 = BasepAlreadyHadHardError;
                if ( v20 < 0 )
                  v21 = 1;
                BasepAlreadyHadHardError = v21;
                v4 = 0;
                goto LABEL_87;
              }
            }
LABEL_84:
            if ( !BasepAlreadyHadHardError )
            {
LABEL_86:
              v4 = v24;
LABEL_87:
              if ( v2 )
                VirtualFree(v2, 0LL, 0x8000u);
              return v4;
            }
LABEL_85:
            NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
            goto LABEL_86;
          }
          v14 = ExceptionInfo->ExceptionRecord;
          Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
          Parameters[1] = (unsigned __int64)v14->ExceptionAddress;
          if ( v14->ExceptionCode == -1073741818 )
          {
            if ( v14->NumberParameters >= 3 )
            {
              v15 = v14->ExceptionInformation[2];
LABEL_63:
              Parameters[2] = v15;
              if ( v14->NumberParameters < 2 )
                v16 = 0LL;
              else
                v16 = v14->ExceptionInformation[1];
              Parameters[3] = v16;
              if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
              {
                DbgPrint_0("\r\nUnhandled exception encountered\r\n");
                __debugbreak();
              }
              if ( (*(_BYTE *)v2 & 1) == 0 || (v17 = 2, BasepAlreadyHadHardError) )
                v17 = 1;
              v18 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v17, &Response);
              v19 = Response;
              if ( (v18 & 0xC0000000) == 0xC0000000 )
                v19 = 6;
              Response = v19;
              goto LABEL_74;
            }
          }
          else if ( v14->NumberParameters )
          {
            v15 = v14->ExceptionInformation[0];
            goto LABEL_63;
          }
          v15 = 0LL;
          goto LABEL_63;
        }
      }
    }
    return 0;
  }
  return -1;
}
