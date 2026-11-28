/*
 * XREFs of IpDisableFlProviderContext @ 0x1C014E2AC
 * Callers:
 *     IpDetachFlProvider @ 0x1C014E170 (IpDetachFlProvider.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

void __fastcall IpDisableFlProviderContext(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *v4; // rcx
  __int64 **v5; // rax
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1[8];
  a1[6] = a2;
  *((_DWORD *)a1 + 9) = 1;
  RtlAcquireWriteLock(v2 + 17848, &LockHandle);
  v4 = (__int64 *)*a1;
  v5 = (__int64 **)a1[1];
  if ( *(__int64 **)(*a1 + 8) != a1 || *v5 != a1 )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  v6 = *(_QWORD *)(v2 + 17888);
  *a1 = v6;
  a1[1] = v2 + 17888;
  if ( *(_QWORD *)(v6 + 8) != v2 + 17888 )
    __fastfail(3u);
  *(_QWORD *)(v6 + 8) = a1;
  *(_QWORD *)(v2 + 17888) = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
