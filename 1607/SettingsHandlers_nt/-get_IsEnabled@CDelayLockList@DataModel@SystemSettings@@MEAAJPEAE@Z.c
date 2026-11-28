/*
 * XREFs of ?get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180222690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$Start@$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E370 (--$Start@$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsEnabled(
        SystemSettings::DataModel::CDelayLockList *this,
        bool *a2)
{
  __int64 v5[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::Start<>((SignInOptionsPageTelemetry::DelayLockListGetIsEnabled *)v5);
  *a2 = 0;
  if ( *((_BYTE *)this + 344) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_180451759 )
      *a2 = *((_QWORD *)this + 36) != 0LL;
    else
      *a2 = *((_DWORD *)this + 84) == 0;
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0);
  v5[0] = (__int64)&SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  return 0LL;
}
