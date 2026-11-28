/*
 * XREFs of IsCharLowerA @ 0x1800AE6C0
 * Callers:
 *     IsCharLowerW @ 0x1800030F0 (IsCharLowerW.c)
 *     CharUpperBuffW @ 0x180035620 (CharUpperBuffW.c)
 *     CharUpperW @ 0x180036180 (CharUpperW.c)
 *     CharUpperBuffA @ 0x180068B60 (CharUpperBuffA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E80 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180059D10 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x18006D5A0 (IS_DBCS_ENABLED.c)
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
