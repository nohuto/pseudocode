/*
 * XREFs of _lambda_8af94f898c0b18220ba2110c65228af7_::operator() @ 0x18016D1D0
 * Callers:
 *     ??$ResultFromException@V_lambda_8af94f898c0b18220ba2110c65228af7_@@@wil@@YAJ$$QEAV_lambda_8af94f898c0b18220ba2110c65228af7_@@@Z @ 0x18016CDB0 (--$ResultFromException@V_lambda_8af94f898c0b18220ba2110c65228af7_@@@wil@@YAJ$$QEAV_lambda_8af94f.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013086C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x180134948 (-GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VCbsLanguageFeature@@V-.c)
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3050 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8af94f898c0b18220ba2110c65228af7_::operator()(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1 + 320LL;
  v3 = *a1 + 256LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_18044F648, &v7);
  if ( (_DWORD)qword_18044F650 == 2 )
  {
    LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes((__int64)&qword_18044F658, v6, v3, v2);
    RequestFeaturesInstallation(v6);
    std::vector<CbsLanguageFeature>::_Tidy((__int64)v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  LOBYTE(v4) = (_BYTE)v7;
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, v4);
}
