/*
 * XREFs of ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x18020DC9C
 * Callers:
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF6B0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::Split(
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v4 = SRWLock;
  ++*(_DWORD *)(*((_QWORD *)a1 + 6) + 72LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(a2, a1);
  return a2;
}
