/*
 * XREFs of ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40E8
 * Callers:
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D299C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--_lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90 (_lambda_2b3018f571a65ef077f0e0038992ee6e_--operator().c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801E077C (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1801D2A9C (--0-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
        UserPageTelemetry::ConnectMSAccountInvoke *this,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  wil::ActivityBase<1,140737488355328,5>::ActivityBase<1,140737488355328,5>(this, (__int64)a2);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  return this;
}
