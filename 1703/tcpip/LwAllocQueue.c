/*
 * XREFs of LwAllocQueue @ 0x1C013F698
 * Callers:
 *     IPSecInitializePacketQueue @ 0x1C017E718 (IPSecInitializePacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LwAllocQueue(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  unsigned int v3; // ecx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x6957714Cu);
  v3 = -1073741670;
  *a1 = PoolWithTag;
  if ( PoolWithTag )
    return 0;
  return v3;
}
