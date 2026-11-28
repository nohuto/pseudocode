/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800CE804
 * Callers:
 *     ?TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E8C8 (-TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE464 (--$try_lock_for@_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$durati.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800CE6E0 (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::system_error::system_error(_QWORD *a1, __int128 *a2)
{
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string((__int64)v6, byte_1801A5432);
  v5 = *a2;
  std::_System_error::_System_error((__int64)a1, &v5, v6);
  std::string::_Tidy_deallocate_only((__int64)v6);
  *a1 = &std::_System_error::`vftable';
  return a1;
}
