/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18007FF70
 * Callers:
 *     ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x18008190C (-_Validate@-$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800FF238 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18007FE10 (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::system_error::system_error(_QWORD *a1, __int128 *a2)
{
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  const void *v6[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string((__int64)v6, byte_18014C3CA);
  v5 = *a2;
  std::_System_error::_System_error((__int64)a1, &v5, v6);
  std::string::_Tidy(v6, 1, 0LL);
  *a1 = &std::system_error::`vftable';
  return a1;
}
