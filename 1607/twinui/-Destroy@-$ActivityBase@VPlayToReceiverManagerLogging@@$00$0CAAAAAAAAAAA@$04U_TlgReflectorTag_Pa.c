/*
 * XREFs of ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D78E8
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ??1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800D6864 (--1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800D6ED4 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018EB8 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D798C (-reset@-$shared_object@V-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0Is.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rdx
  int v5; // eax
  int v6; // r8d
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  v3 = 1;
  if ( !a1[38] )
    goto LABEL_2;
  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      v6 = v4[18];
      if ( (int)v4[21] < 0 )
        v5 = v4[21];
      if ( v6 < 1 )
        __fastfail(7u);
      if ( (int)v4[19] >= 0 )
        v4[19] = v5;
      v4[18] = v6 - 1;
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
