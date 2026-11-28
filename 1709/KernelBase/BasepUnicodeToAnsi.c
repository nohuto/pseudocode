/*
 * XREFs of BasepUnicodeToAnsi @ 0x180082FA4
 * Callers:
 *     GetComputerNameExA @ 0x180082F00 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, _DWORD *a3)
{
  int inited; // eax
  unsigned __int64 v6; // rbx
  USHORT v7; // ax
  _STRING v9; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    if ( NlsMbCodePageTag )
      LODWORD(v6) = RtlxUnicodeStringToAnsiSize(&DestinationString);
    else
      v6 = ((unsigned __int64)DestinationString.Length + 2) >> 1;
    if ( (unsigned int)v6 > *a3 )
    {
      RtlSetLastWin32Error(0xEAu);
      *a3 = v6;
      return 0LL;
    }
    v7 = -1;
    if ( *a3 <= 0xFFFFu )
      v7 = *(_WORD *)a3;
    v9.MaximumLength = v7;
    v9.Length = 0;
    v9.Buffer = a2;
    inited = RtlUnicodeStringToAnsiString(&v9, &DestinationString, 0);
    if ( inited >= 0 )
    {
      *a3 = v9.Length;
      return 1LL;
    }
  }
  BaseSetLastNTError(inited);
  *a3 = 0;
  return 0LL;
}
