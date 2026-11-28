/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x1801D45F4
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1801D6C90 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1803845A0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804A9B34 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1804A9CB4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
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
