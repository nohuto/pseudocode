/*
 * XREFs of IsCharLowerA @ 0x18009C9A0
 * Callers:
 *     IsCharLowerW @ 0x180001E70 (IsCharLowerW.c)
 *     CharUpperBuffA @ 0x18000FDE0 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x180013360 (CharUpperBuffW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18004F9E0 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x180062FA8 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return ((unsigned __int8)CharType >> 1) & 1;
}
