/*
 * XREFs of ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180134D58
 * Callers:
 *     ??$ResultFromException@V_lambda_83b6720a8f359cab98db5744f378abb1_@@@wil@@YAJ$$QEAV_lambda_83b6720a8f359cab98db5744f378abb1_@@@Z @ 0x180133040 (--$ResultFromException@V_lambda_83b6720a8f359cab98db5744f378abb1_@@@wil@@YAJ$$QEAV_lambda_83b672.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38705174c1b4551275bf110c720a_@@@Z @ 0x180133090 (--$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38.c)
 *     ??$Start@$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@XZ @ 0x180133180 (--$Start@$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA-AV01.c)
 *     ??$_Notify@V_lambda_1e2cd33589d3a08fef998b5ffec54cd0_@@@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1e2cd33589d3a08fef998b5ffec54cd0_@@@Z @ 0x180133B78 (--$_Notify@V_lambda_1e2cd33589d3a08fef998b5ffec54cd0_@@@-$CSingletonHelper@ULanguageFeaturesOnDe.c)
 *     ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180133F14 (--1-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180134674 (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180135914 (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(RTL_SRWLOCK *this)
{
  int v2; // ebx
  void *v3; // rdx
  __int64 v4; // rdi
  char v5; // dl
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  RTL_SRWLOCK *v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF

  v11 = -2LL;
  v2 = RoInitialize(1LL);
  LODWORD(v10) = v2;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v9);
  if ( LODWORD(this[22].Ptr) == 1 || (unsigned int)(HIDWORD(this[22].Ptr) - 1) > 1 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  }
  else
  {
    LODWORD(this[22].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::Start<>((LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *)v12);
    v9 = this;
    v4 = (unsigned int)wil::ResultFromException<_lambda_c2dd38705174c1b4551275bf110c720a_>(&v9, v3);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      v4);
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Notify<_lambda_1e2cd33589d3a08fef998b5ffec54cd0_>(
      this,
      v5);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v9);
    if ( (int)v4 < 0 || LODWORD(this[22].Ptr) != 2 )
      LODWORD(this[22].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    v12[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  }
  if ( v2 >= 0 )
    RoUninitialize(v7, v6, v8);
}
