/*
 * XREFs of GetConsoleInputExeNameA @ 0x1800B01E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     GetConsoleInputExeNameW @ 0x1800B02B0 (GetConsoleInputExeNameW.c)
 */

__int64 __fastcall GetConsoleInputExeNameA(USHORT a1, CHAR *a2)
{
  unsigned int ConsoleInputExeNameW; // ebx
  NTSTATUS v5; // eax
  _STRING v7; // [rsp+20h] [rbp-238h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-228h] BYREF
  WCHAR SourceString[256]; // [rsp+40h] [rbp-218h] BYREF

  ConsoleInputExeNameW = GetConsoleInputExeNameW(256LL, SourceString);
  if ( ConsoleInputExeNameW - 1 <= 0xFE )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7.Buffer = a2;
    v7.MaximumLength = a1;
    v7.Length = 0;
    v5 = RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
    if ( v5 < 0 )
    {
      if ( v5 == -2147483643 )
      {
        RtlSetLastWin32Error(0x6Fu);
        return ConsoleInputExeNameW + 1;
      }
      RtlSetLastWin32Error(0x57u);
    }
  }
  return ConsoleInputExeNameW;
}
