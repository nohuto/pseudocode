/*
 * XREFs of IppAddRemoveInterfaceProcessorContext @ 0x1C0158D00
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0159628 (IppInterfaceListProcessorAddRemoveHandler.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0158E08 (IppAddRemoveSubinterfacesProcessorContext.c)
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  void **v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  RtlAcquireWriteLockAtDpcLevel(a1 + 384, &LockHandle);
  switch ( a3 )
  {
    case 0u:
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v3) == **(_QWORD **)(a1 + 872) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v3) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x66695049u);
        v9 = *(_QWORD **)(a1 + 872);
        if ( !v9[v3] )
        {
          v6 = -1073741670;
          v9[v3] = *v9;
          goto LABEL_12;
        }
        memset((void *)v9[v3], 0, 0x40uLL);
      }
LABEL_11:
      v6 = IppAddRemoveSubinterfacesProcessorContext(a1, (unsigned int)v3, a3);
      goto LABEL_12;
    case 1u:
      goto LABEL_11;
    case 2u:
      v7 = *(void ***)(a1 + 872);
      v8 = v7[v3];
      if ( v8 != *v7 )
      {
        ExFreePoolWithTag(v8, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v3) = **(_QWORD **)(a1 + 872);
      }
      goto LABEL_11;
  }
  v6 = -1073741811;
LABEL_12:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
