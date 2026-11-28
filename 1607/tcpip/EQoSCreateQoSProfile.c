/*
 * XREFs of EQoSCreateQoSProfile @ 0x1C00BE484
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01F4500 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01F4904 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall EQoSCreateQoSProfile(_OWORD *a1, _QWORD *a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  __int64 result; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x70505145u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x68uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 2);
    *((_DWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 1) = v5;
    *(_QWORD *)v5 = v5;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    result = 0LL;
    *((_DWORD *)v5 + 8) = 2;
    *(_OWORD *)(v5 + 40) = *a1;
    *(_OWORD *)(v5 + 56) = a1[1];
    *(_OWORD *)(v5 + 72) = a1[2];
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    return 3221225495LL;
  }
  return result;
}
