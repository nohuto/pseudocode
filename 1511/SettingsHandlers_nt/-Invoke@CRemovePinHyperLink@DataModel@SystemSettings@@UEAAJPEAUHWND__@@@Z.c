/*
 * XREFs of ?Invoke@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DEE50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D22FC (--$Start@$$$V@RemovePinHyperLinkInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinHyperLink::Invoke(
        SystemSettings::DataModel::CRemovePinHyperLink *this,
        HWND a2)
{
  _QWORD v3[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::Start<>(
    (SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke *)v3,
    (char)a2);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v3, 0);
  v3[0] = &SignInOptionsPageTelemetry::RemovePinHyperLinkInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v3);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v3);
  return 0LL;
}
