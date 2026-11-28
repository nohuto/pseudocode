/*
 * XREFs of PciBus_RunDownWake @ 0x1C004CB7C
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x1C001108C (PciBus_DisarmForWake.c)
 */

void __fastcall PciBus_RunDownWake(__int64 a1)
{
  void *v1; // rdi

  v1 = (void *)(a1 + 512);
  KeClearEvent((PRKEVENT)(a1 + 512));
  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x8000u);
  while ( *(_WORD *)(a1 + 540) )
    PciBus_DisarmForWake(a1);
  if ( (*(_DWORD *)(a1 + 616) & 0x4000) != 0 )
    KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
}
