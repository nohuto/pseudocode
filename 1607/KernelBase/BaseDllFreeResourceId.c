/*
 * XREFs of BaseDllFreeResourceId @ 0x180032830
 * Callers:
 *     FindResourceExW @ 0x180032740 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x18006618C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800C0A20 (EnumResourceLanguagesExA.c)
 *     EnumResourceLanguagesInternal @ 0x1800C0B28 (EnumResourceLanguagesInternal.c)
 *     EnumResourceNamesExA @ 0x1800C14B0 (EnumResourceNamesExA.c)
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
