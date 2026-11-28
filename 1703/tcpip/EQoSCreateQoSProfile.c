/*
 * XREFs of EQoSCreateQoSProfile @ 0x1C0158BD4
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01518D0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C0209CD4 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020A0DC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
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
