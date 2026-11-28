/*
 * XREFs of ?allocate@?$allocator@U_Container_proxy@std@@@std@@QEAAPEAU_Container_proxy@2@_K@Z @ 0x180024B3C
 * Callers:
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x180024AA0 (-allocate@-$_Wrap_alloc@V-$allocator@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_nul.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void *__fastcall std::allocator<std::_Container_proxy>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate(a2, 0x10uLL, 1);
}
