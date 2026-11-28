/*
 * XREFs of IppAddRemoveSubinterfacesProcessorContext @ 0x1C0158E08
 * Callers:
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C0158D00 (IppAddRemoveInterfaceProcessorContext.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppAddRemoveSubinterfacesProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi
  _QWORD *v7; // r14
  _QWORD *i; // rbx
  void **v9; // rax
  void *v10; // rcx
  _QWORD *v11; // rax
  void *v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2;
  v6 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 288, &LockHandle);
  v7 = (_QWORD *)(a1 + 360);
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          v6 = -1073741811;
          break;
        }
        v9 = (void **)i[4];
        v10 = v9[v3];
        if ( v10 != *v9 )
        {
          ExFreePoolWithTag(v10, 0);
          *(_QWORD *)(i[4] + 8 * v3) = *(_QWORD *)i[4];
        }
      }
    }
    else if ( *(_QWORD *)(i[4] + 8 * v3) == *(_QWORD *)i[4] )
    {
      *(_QWORD *)(i[4] + 8 * v3) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x69735049u);
      v11 = (_QWORD *)i[4];
      v12 = (void *)v11[v3];
      if ( !v12 )
      {
        v6 = -1073741670;
        v11[v3] = *v11;
        break;
      }
      memset(v12, 0, 0x40uLL);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
