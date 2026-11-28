/*
 * XREFs of LwInitializeQueueEx @ 0x1C013F808
 * Callers:
 *     IPSecInitializePacketQueue @ 0x1C017E718 (IPSecInitializePacketQueue.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall LwInitializeQueueEx(PVOID IoObject, KSPIN_LOCK *a2, KSPIN_LOCK a3, int a4, int a5, char a6)
{
  ULONG v10; // eax
  struct _IO_WORKITEM *PoolWithTag; // rax
  __int64 result; // rax

  memset(a2, 0, 0x70uLL);
  *((_BYTE *)a2 + 32) = 0;
  *a2 = (KSPIN_LOCK)(a2 + 2);
  a2[1] = (KSPIN_LOCK)(a2 + 2);
  *((_DWORD *)a2 + 12) = a4;
  a2[7] = a3;
  a2[8] = (KSPIN_LOCK)IoObject;
  KeInitializeSpinLock(a2 + 3);
  v10 = IoSizeofWorkItem();
  PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x6957714Cu);
  a2[5] = (KSPIN_LOCK)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *((_DWORD *)a2 + 22) = 0;
  *((_DWORD *)a2 + 23) = a5;
  *((_BYTE *)a2 + 104) = a6;
  IoInitializeWorkItem(IoObject, PoolWithTag);
  result = 0LL;
  *((_BYTE *)a2 + 33) = 1;
  return result;
}
