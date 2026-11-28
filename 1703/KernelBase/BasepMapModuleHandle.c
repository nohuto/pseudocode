/*
 * XREFs of BasepMapModuleHandle @ 0x180021A44
 * Callers:
 *     GetProcAddressForCaller @ 0x180021300 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800D6B10 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) != 0 )
    return (PVOID)(a1 & -(__int64)(a2 != 0));
  return (PVOID)a1;
}
