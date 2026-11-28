/*
 * XREFs of BasepUnicodeToAnsi @ 0x180084BF4
 * Callers:
 *     GetComputerNameExA @ 0x180084B50 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, ULONG *a3)
{
  int inited; // eax
  ULONG v6; // ebx
  USHORT v7; // ax
  _STRING v9; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    if ( NlsMbCodePageTag )
      v6 = RtlxUnicodeStringToAnsiSize(&DestinationString);
    else
      v6 = ((unsigned int)DestinationString.Length + 2) >> 1;
    if ( v6 > *a3 )
    {
      RtlSetLastWin32Error(0xEAu);
      *a3 = v6;
      return 0LL;
    }
    v7 = -1;
    if ( *a3 <= 0xFFFF )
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
