/*
 * XREFs of LwAllocQueue @ 0x1C0138684
 * Callers:
 *     IPSecInitializePacketQueue @ 0x1C016BA90 (IPSecInitializePacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LwAllocQueue(_QWORD *a1)
{
  unsigned int v2; // edi
  PVOID PoolWithTag; // rax

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x6957714Cu);
  *a1 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  return v2;
}
