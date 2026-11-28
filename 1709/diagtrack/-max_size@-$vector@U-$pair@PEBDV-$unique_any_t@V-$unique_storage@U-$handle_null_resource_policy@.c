/*
 * XREFs of ?max_size@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEBA_KXZ @ 0x1800271B8
 * Callers:
 *     ??$emplace_back@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x180020770 (--$emplace_back@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ?_Calculate_growth@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180022E50 (-_Calculate_growth@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resourc.c)
 * Callees:
 *     ??$_Min_value@_K@std@@YAAEB_KAEB_K0@Z @ 0x1800038A4 (--$_Min_value@_K@std@@YAAEB_KAEB_K0@Z.c)
 *     ?max@?$numeric_limits@_J@std@@SA_JXZ @ 0x18002F22C (-max@-$numeric_limits@_J@std@@SA_JXZ.c)
 */

__int64 __fastcall std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::max_size(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v6[1] = a1;
  v5 = 0xFFFFFFFFFFFFFFFLL;
  v6[0] = std::numeric_limits<__int64>::max(a1, a2, a3, a4);
  return *std::_Min_value<unsigned __int64>(v6, &v5);
}
