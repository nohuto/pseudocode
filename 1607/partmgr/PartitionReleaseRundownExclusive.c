/*
 * XREFs of PartitionReleaseRundownExclusive @ 0x1C00053B4
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002E10 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall PartitionReleaseRundownExclusive(__int64 a1)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx
  __int64 ***v3; // rcx
  __int64 **v4; // rdx
  __int64 *v5; // rcx
  __int64 **v6; // rax
  __int64 v7; // rbx
  __int64 i; // rdi
  __int64 *v9; // rdx
  __int64 **result; // rax
  __int64 *v11; // rax
  __int64 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 ***v13; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 344);
  v13 = (__int64 ***)&v12;
  v12 = (__int64 *)&v12;
  ExReInitializeRundownProtectionCacheAware(v2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  v3 = v13;
  v4 = (__int64 **)(a1 + 376);
  if ( (__int64 **)v12[1] != &v12 || *v13 != &v12 )
    __fastfail(3u);
  if ( (__int64 **)(*v4)[1] != v4 || **(__int64 ****)(a1 + 384) != v4 )
    __fastfail(3u);
  *v13 = v4;
  v13 = *(__int64 ****)(a1 + 384);
  *v13 = &v12;
  *(_QWORD *)(a1 + 384) = v3;
  v5 = *v4;
  v6 = *(__int64 ***)(a1 + 384);
  if ( (__int64 **)(*v4)[1] != v4 || *v6 != (__int64 *)v4 )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = (__int64)v6;
  *(_QWORD *)(a1 + 384) = a1 + 376;
  *v4 = (__int64 *)v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeSetEvent((PRKEVENT)(a1 + 352), 0, 0);
  KeReleaseMutex((PRKMUTEX)(a1 + 288), 0);
  v7 = *(_QWORD *)(a1 + 16);
  for ( i = *(_QWORD *)(v7 + 8); ; (*(void (__fastcall **)(__int64))(i + 8LL * *(unsigned __int8 *)v9[2] + 112))(v7) )
  {
    v9 = v12;
    result = &v12;
    if ( v12 == (__int64 *)&v12 )
      break;
    v11 = (__int64 *)*v12;
    if ( (__int64 **)v12[1] != &v12 || (__int64 *)v11[1] != v12 )
      __fastfail(3u);
    v12 = (__int64 *)*v12;
    v11[1] = (__int64)&v12;
  }
  return result;
}
