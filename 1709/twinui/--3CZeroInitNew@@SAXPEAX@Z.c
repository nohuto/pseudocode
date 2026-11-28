/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x1801B3300
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1801B5370 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18034F680 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180472684 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *pvMem)
{
  HANDLE ProcessHeap; // rax

  if ( pvMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, pvMem);
  }
}
