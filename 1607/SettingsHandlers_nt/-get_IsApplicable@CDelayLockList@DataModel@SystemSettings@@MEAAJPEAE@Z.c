/*
 * XREFs of ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1802225B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$Start@$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E338 (--$Start@$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18021EBA8 (-CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsApplicable(
        SystemSettings::DataModel::CDelayLockList *this,
        bool *a2)
{
  bool CanDeviceSleep; // bl
  SystemSettings::DataModel::CMachineLockSingleton *v4; // rcx
  __int64 v6[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::Start<>((SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *)v6);
  CanDeviceSleep = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) >= 0
    && (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) >= 0 )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( !byte_1804515D5 )
      CanDeviceSleep = SystemSettings::DataModel::CMachineLockSingleton::CanDeviceSleep(v4);
    *a2 = CanDeviceSleep;
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, 0);
  v6[0] = (__int64)&SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
