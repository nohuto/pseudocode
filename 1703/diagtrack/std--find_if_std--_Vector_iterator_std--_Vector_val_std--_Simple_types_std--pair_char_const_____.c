/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______________lambda_119059c62106e95f803267bdb713d192___ @ 0x1800FD020
 * Callers:
 *     ?GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800FD344 (-GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char ***__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______________lambda_119059c62106e95f803267bdb713d192___(
        char ***a1,
        char **a2,
        char **a3,
        __int64 a4)
{
  char **i; // r14
  _QWORD *v8; // rcx
  bool v9; // si
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != a3; i += 2 )
  {
    std::string::string((__int64)v11, *i);
    v8 = v11;
    if ( v11[3] >= 0x10uLL )
      v8 = (_QWORD *)v11[0];
    v9 = (unsigned int)_o__stricmp(v8, a4) == 0;
    std::string::_Tidy_deallocate_only((__int64)v11);
    if ( v9 )
      break;
  }
  *a1 = i;
  return a1;
}
