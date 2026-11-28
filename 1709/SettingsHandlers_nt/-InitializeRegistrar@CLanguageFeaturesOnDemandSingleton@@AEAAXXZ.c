/*
 * XREFs of ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180138E30
 * Callers:
 *     wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___ @ 0x180137568 (wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___ @ 0x1801375B4 (wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___.c)
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___ @ 0x180137F90 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 *     ??0?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138268 (--0-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180138304 (--1-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180138898 (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXXZ @ 0x180139808 (-StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013993C (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(RTL_SRWLOCK *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  char v4; // dl
  __int64 v5; // rdx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D8h]
  __int64 v9; // [rsp+38h] [rbp-D0h]
  _QWORD v10[40]; // [rsp+48h] [rbp-C0h] BYREF

  v9 = -2LL;
  v2 = RoInitialize(1LL);
  LODWORD(v8) = v2;
  AcquireSRWLockExclusive(this + 21);
  v7 = this + 21;
  if ( LODWORD(this[22].Ptr) == 1 || (unsigned int)(HIDWORD(this[22].Ptr) - 1) > 1 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  else
  {
    LODWORD(this[22].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v10,
      (__int64)"SettingsQueryForFeatures");
    v10[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::StartActivity((LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *)v10);
    v7 = this;
    v3 = (unsigned int)wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___((__int64)&v7);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v10,
      v3);
    SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___(
      (__int64)this,
      v4);
    AcquireSRWLockExclusive(this + 21);
    v7 = this + 21;
    if ( (int)v3 < 0 || LODWORD(this[22].Ptr) != 2 )
      LODWORD(this[22].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
    v10[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  }
  if ( v2 >= 0 )
    RoUninitialize(v6, v5);
}
