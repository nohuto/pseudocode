/*
 * XREFs of BaseDllFreeResourceId @ 0x1800286E0
 * Callers:
 *     FindResourceExW @ 0x1800285F0 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x1800615BC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180075F78 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800BFF60 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800C0030 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
