/*
 * XREFs of ?get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180222760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$Start@$$V@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E3A8 (--$Start@$$V@DelayLockListGetIsSetByGroupPolicy@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDelayLockList *this,
        bool *a2)
{
  __int64 v5[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::Start<>((SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy *)v5);
  *a2 = *((_BYTE *)this + 347) == 0;
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0);
  v5[0] = (__int64)&SignInOptionsPageTelemetry::DelayLockListGetIsSetByGroupPolicy::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  return 0LL;
}
