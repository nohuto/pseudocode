/*
 * XREFs of EQoSGetAppName @ 0x1C00B6DDC
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00B66EC (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0148738 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01E3480 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpLookupAppName @ 0x1C00B6EB8 (EQoSpLookupAppName.c)
 *     EQoSpCreateAppName @ 0x1C00B7754 (EQoSpCreateAppName.c)
 */

__int64 __fastcall EQoSGetAppName(unsigned __int16 *a1, KIRQL a2, __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  int v10; // esi
  int v11; // eax
  __int64 v12; // rcx
  _WORD *v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  NewIrql = a2;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSAppNameCacheListLock, &NewIrql);
  v17 = EQoSpLookupAppName(a1, 0LL);
  v5 = 0;
  _InterlockedDecrement(&dword_1C01BB218);
  if ( !v17 )
  {
    RtlAcquireWriteLockAtDpcLevel((__int64)&EQoSAppNameCacheListLock, &LockHandle);
    v17 = EQoSpLookupAppName(a1, &v14);
    v6 = v17;
    if ( !v17 )
    {
      v8 = *((_QWORD *)a1 + 1);
      if ( v8 )
      {
        v11 = (*a1 >> 1) - 1;
        if ( v11 < 0 )
        {
LABEL_16:
          v9 = 1;
        }
        else
        {
          v12 = v11;
          v13 = (_WORD *)(v8 + 2LL * v11);
          while ( *v13 != 92 )
          {
            --v13;
            if ( --v12 < 0 )
              goto LABEL_16;
          }
          v9 = 0;
        }
      }
      else
      {
        v9 = 2;
      }
      v10 = EQoSpCreateAppName(a1, v9, v14, &v17);
      if ( v10 < 0 )
      {
        v6 = 0LL;
        goto LABEL_10;
      }
      v6 = v17;
    }
    v10 = 0;
LABEL_10:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v5 = v10;
    goto LABEL_3;
  }
  v6 = v17;
LABEL_3:
  KeLowerIrql(NewIrql);
  result = v5;
  *a3 = v6;
  return result;
}
