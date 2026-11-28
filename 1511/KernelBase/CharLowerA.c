/*
 * XREFs of CharLowerA @ 0x180062EE0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     IS_DBCS_ENABLED @ 0x180062FA8 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x180062FD0 (CharLowerBuffA.c)
 */

LPSTR __stdcall CharLowerA(LPSTR lpsz)
{
  __int64 v2; // rax
  CHAR *MultiByteString; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  MultiByteString = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharLowerBuffA(lpsz, v2 + 1);
  }
  else if ( (!(unsigned int)IS_DBCS_ENABLED() || !IsDBCSLeadByte((BYTE)MultiByteString))
         && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&MultiByteString, 1u) >= 0 )
  {
    LCMapStringW(0x400u, 0x100u, &UnicodeString, 1, &UnicodeString, 1);
    RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 1u, 0LL, &UnicodeString, 2u);
  }
  return MultiByteString;
}
