/*
 * XREFs of sub_180175D86 @ 0x180175D86
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskStack@details@Concurrency@@QEAA@XZ @ 0x1801E2590 (--1TaskStack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall sub_180175D86(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Concurrency::details::TaskStack::~TaskStack(*(Concurrency::details::TaskStack **)(a2 + 80));
  }
}
