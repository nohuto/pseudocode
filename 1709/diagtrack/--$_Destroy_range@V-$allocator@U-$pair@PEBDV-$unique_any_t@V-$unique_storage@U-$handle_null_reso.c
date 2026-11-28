/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@PEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@std@@YAXPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@0@@Z @ 0x180062458
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle____________ptr64_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle____________ptr64_std::allocator_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle____________::_1_::catch$1 @ 0x18001FA54 (_std--_Uninitialized_move_al_unchecked_std--pair_char_const_____ptr64_wil--unique_any_t_wil--det.c)
 * Callees:
 *     <none>
 */

int __fastcall std::_Destroy_range<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>,std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rcx
  int result; // eax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(char **)(v3 + 8);
      result = (_DWORD)v4 - 1;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        result = CloseHandle(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
