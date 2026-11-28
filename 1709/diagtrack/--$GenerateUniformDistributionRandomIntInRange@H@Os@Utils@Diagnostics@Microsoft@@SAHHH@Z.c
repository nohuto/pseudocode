/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180037A30
 * Callers:
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180047158 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1800507E0 (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-28h]

  v5 = -2LL;
  std::string::string(v6, word_1801BB94C, a3);
  std::_Random_device();
  std::string::_Tidy_deallocate((__int64)v6);
  v6[0] = &v4;
  v6[1] = 32LL;
  v7 = -1;
  return std::_Rng_from_urng<unsigned int,std::random_device>::operator()(v6, 10000LL);
}
