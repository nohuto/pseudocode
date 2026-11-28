/*
 * XREFs of ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011A0E0
 * Callers:
 *     wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___ @ 0x18011861C (wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___ @ 0x180118668 (wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___.c)
 *     ??$Start@$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@XZ @ 0x1801186AC (--$Start@$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA-AV01.c)
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___ @ 0x180119054 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 *     ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180119444 (--1-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180119B00 (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011AC64 (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(RTL_SRWLOCK *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  char v4; // dl
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h]
  __int64 v8; // [rsp+38h] [rbp-D0h]
  _QWORD v9[40]; // [rsp+48h] [rbp-C0h] BYREF

  v8 = -2LL;
  v2 = RoInitialize(1LL);
  LODWORD(v7) = v2;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v6);
  if ( LODWORD(this[22].Ptr) == 1 || (unsigned int)(HIDWORD(this[22].Ptr) - 1) > 1 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  else
  {
    LODWORD(this[22].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::Start<>((LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *)v9);
    v6 = this;
    v3 = (unsigned int)wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___((__int64)&v6);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v9,
      v3);
    SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___(
      (__int64)this,
      v4);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v6);
    if ( (int)v3 < 0 || LODWORD(this[22].Ptr) != 2 )
      LODWORD(this[22].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    v9[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  }
  if ( v2 >= 0 )
    RoUninitialize(v5);
}
