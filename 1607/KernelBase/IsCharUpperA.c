/*
 * XREFs of IsCharUpperA @ 0x18009B6B0
 * Callers:
 *     CharLowerBuffW @ 0x180036BD0 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x180065240 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x18009B4B0 (IsCharUpperW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180051560 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x180065218 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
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
  return CharType & 1;
}
