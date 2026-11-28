/*
 * XREFs of BasepMapModuleHandle @ 0x18002B53C
 * Callers:
 *     EnumResourceNamesInternal @ 0x18002988C (EnumResourceNamesInternal.c)
 *     GetProcAddressForCaller @ 0x18002AD50 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x18002B470 (GetProcAddress.c)
 *     EnumResourceLanguagesInternal @ 0x180082094 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800E0080 (EnumResourceTypesInternal.c)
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
