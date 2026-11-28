/*
 * XREFs of IsCharLowerA @ 0x1800ACDB0
 * Callers:
 *     IsCharLowerW @ 0x180003EC0 (IsCharLowerW.c)
 *     CharUpperBuffA @ 0x180027970 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x180027B40 (CharUpperBuffW.c)
 *     CharUpperW @ 0x180028C50 (CharUpperW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x180067900 (IS_DBCS_ENABLED.c)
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
  return (CharType >> 1) & 1;
}
