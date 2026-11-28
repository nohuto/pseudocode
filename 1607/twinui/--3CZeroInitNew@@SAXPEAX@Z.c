/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18002D4F4
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18002D29C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002D44C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802DD180 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180469910 (-Release@CWordMatch@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
