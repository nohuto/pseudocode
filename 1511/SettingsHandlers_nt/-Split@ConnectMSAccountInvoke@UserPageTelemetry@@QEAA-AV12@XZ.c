/*
 * XREFs of ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801E077C
 * Callers:
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800C46DC (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40E8 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::Split(
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)a1, &SRWLock);
  v4 = SRWLock;
  ++*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(a2, a1);
  return a2;
}
