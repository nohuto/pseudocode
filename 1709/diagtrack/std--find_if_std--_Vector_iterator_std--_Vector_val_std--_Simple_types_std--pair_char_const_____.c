/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______________lambda_87766837f5d36073356e73a73a1073e7___ @ 0x180095530
 * Callers:
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x180096658 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______________lambda_87766837f5d36073356e73a73a1073e7___(
        _QWORD *a1,
        _BYTE **a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE **i; // r14
  _QWORD *v8; // rcx
  bool v9; // si
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != (_BYTE **)a3; i += 2 )
  {
    std::string::string(v11, *i, a3);
    v8 = v11;
    if ( v11[3] >= 0x10uLL )
      v8 = (_QWORD *)v11[0];
    v9 = (unsigned int)_o__stricmp(v8, a4) == 0;
    std::string::_Tidy_deallocate((__int64)v11);
    if ( v9 )
      break;
  }
  *a1 = i;
  return a1;
}
