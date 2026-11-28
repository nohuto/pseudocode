/*
 * XREFs of BaseDllFreeResourceId @ 0x180077210
 * Callers:
 *     FindResourceExW @ 0x1800280C0 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x18002988C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180082094 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800DFEA0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800DFF70 (EnumResourceNamesExA.c)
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
