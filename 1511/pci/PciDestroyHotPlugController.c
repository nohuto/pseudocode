/*
 * XREFs of PciDestroyHotPlugController @ 0x1C0014840
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C00137F0 (ExpressDestroyVirtualBridge.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDestroyHotPlugController(_QWORD *a1)
{
  __int64 v1; // rdi
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  unsigned int i; // ebx
  unsigned int j; // esi
  __int64 v7; // rbx
  __int64 **v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 **v11; // rbx
  __int64 *v12; // rcx
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *a1;
  v3 = (KSPIN_LOCK *)(*a1 + 168LL);
  v4 = KeAcquireSpinLockRaiseToDpc(v3);
  *(_BYTE *)(v1 + 176) = 1;
  KeReleaseSpinLock(v3, v4);
  for ( i = 0; i < *(_DWORD *)(v1 + 224); ++i )
    KeCancelTimer((PKTIMER)(v1 + 272LL * i + 304));
  KeCancelTimer((PKTIMER)(v1 + 40));
  KeFlushQueuedDpcs();
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 24), &LockHandle);
  for ( j = 0; j < *(_DWORD *)(v1 + 224); ++j )
  {
    v7 = 272LL * j;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + v1 + 288), &v14);
    v8 = (__int64 **)(v1 + v7 + 272);
    while ( *v8 != (__int64 *)v8 )
    {
      v9 = *v8;
      v10 = **v8;
      if ( (__int64 **)(*v8)[1] != v8 || *(__int64 **)(v10 + 8) != v9 )
        __fastfail(3u);
      *v8 = (__int64 *)v10;
      *(_QWORD *)(v10 + 8) = v8;
      ExFreePoolWithTag(v9, 0x42696350u);
    }
    KeReleaseInStackQueuedSpinLock(&v14);
  }
  v11 = (__int64 **)(v1 + 8);
  while ( *v11 != (__int64 *)v11 )
  {
    v12 = *v11;
    v13 = **v11;
    if ( (__int64 **)(*v11)[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *v11 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v11;
    ExFreePoolWithTag(v12, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag((PVOID)v1, 0x42696350u);
  *a1 = 0LL;
}
