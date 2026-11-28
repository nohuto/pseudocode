/*
 * XREFs of ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF6B0
 * Callers:
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FD890 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--_lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--operator().c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x18020DC9C (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801FDCCC (--0-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
        UserPageTelemetry::ConnectMSAccountInvoke *this,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  return this;
}
