/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C00183C0
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C001856C (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C0018774 (ExpressSaveTphStEntries.c)
 * Callees:
 *     memset @ 0x1C0009400 (memset.c)
 *     EvaluateCurrentState @ 0x1C00182AC (EvaluateCurrentState.c)
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  PVOID PoolWithTag; // rax

  v3 = a2;
  if ( !*(_QWORD *)(a1 + 1544) )
  {
    if ( EvaluateCurrentState() )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x1000uLL, 0x42696350u);
      *(_QWORD *)(a1 + 1544) = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 0x1000uLL);
    }
    else
    {
      *(_QWORD *)(a1 + 1544) = ExAllocatePoolWithTag(NonPagedPoolNx, 2 * v3, 0x42696350u);
    }
  }
}
