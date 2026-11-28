/*
 * XREFs of BasepMapModuleHandle @ 0x180028844
 * Callers:
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 *     SizeofResource @ 0x180028530 (SizeofResource.c)
 *     LoadResource @ 0x180028590 (LoadResource.c)
 *     FindResourceExW @ 0x1800285F0 (FindResourceExW.c)
 *     GetProcAddress @ 0x180038160 (GetProcAddress.c)
 *     GetProcAddressForCaller @ 0x180052460 (GetProcAddressForCaller.c)
 *     EnumResourceNamesInternal @ 0x1800615BC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180075F78 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800C0114 (EnumResourceTypesInternal.c)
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
