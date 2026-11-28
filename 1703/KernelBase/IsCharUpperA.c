/*
 * XREFs of IsCharUpperA @ 0x1800ACE30
 * Callers:
 *     CharLowerBuffW @ 0x180028BE0 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x180067930 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x1800ACC30 (IsCharUpperW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x180067900 (IS_DBCS_ENABLED.c)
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
