/*
 * XREFs of BaseDllFreeResourceId @ 0x180023DD0
 * Callers:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800239E0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800D6960 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800D6A30 (EnumResourceNamesExA.c)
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
