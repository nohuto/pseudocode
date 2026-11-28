/*
 * XREFs of IppAddRemoveInterfaceProcessorContext @ 0x1C015C0A8
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C015CB6C (IppInterfaceListProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C015C1BC (IppAddRemoveSubinterfacesProcessorContext.c)
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  unsigned int v7; // ebx
  void **v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v4 = a2;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  switch ( a3 )
  {
    case 0u:
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) == **(_QWORD **)(a1 + 872) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x66695049u);
        v10 = *(_QWORD **)(a1 + 872);
        if ( !v10[v4] )
        {
          v7 = -1073741670;
          v10[v4] = *v10;
          goto LABEL_14;
        }
        memset((void *)v10[v4], 0, 0x40uLL);
      }
LABEL_13:
      v7 = IppAddRemoveSubinterfacesProcessorContext(a1, (unsigned int)v4, a3);
      goto LABEL_14;
    case 1u:
      goto LABEL_13;
    case 2u:
      v8 = *(void ***)(a1 + 872);
      v9 = v8[v4];
      if ( v9 != *v8 )
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) = **(_QWORD **)(a1 + 872);
      }
      goto LABEL_13;
  }
  v7 = -1073741811;
LABEL_14:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v7;
}
