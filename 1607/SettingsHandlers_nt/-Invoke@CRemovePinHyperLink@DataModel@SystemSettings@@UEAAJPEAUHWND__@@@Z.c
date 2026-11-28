/*
 * XREFs of ?Invoke@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$Start@$$V@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD274 (--$Start@$$V@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinHyperLink::Invoke(
        SystemSettings::DataModel::CRemovePinHyperLink *this,
        HWND a2)
{
  _QWORD v3[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::Start<>((SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke *)v3);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v3, 0LL);
  v3[0] = &SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v3);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v3);
  return 0LL;
}
