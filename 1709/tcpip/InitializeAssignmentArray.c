/*
 * XREFs of InitializeAssignmentArray @ 0x1C00A86BC
 * Callers:
 *     SelectPortFromRange @ 0x1C00A8528 (SelectPortFromRange.c)
 *     InetInitializeSmartPortRange @ 0x1C00B4F80 (InetInitializeSmartPortRange.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( *(_WORD *)(a1 + 16) )
    goto LABEL_6;
  if ( *(_QWORD *)(a1 + 24) )
  {
LABEL_5:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
LABEL_6:
    LOBYTE(PoolWithTag) = 1;
    return (char)PoolWithTag;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(a1 + 24) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1800uLL);
    goto LABEL_5;
  }
  return (char)PoolWithTag;
}
