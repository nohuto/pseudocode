/*
 * XREFs of PciBus_RunDownWake @ 0x1C00490AC
 * Callers:
 *     PciBus_Remove @ 0x1C000E690 (PciBus_Remove.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x1C000EFBC (PciBus_DisarmForWake.c)
 */

void __fastcall PciBus_RunDownWake(__int64 a1)
{
  void *v1; // rdi

  v1 = (void *)(a1 + 504);
  KeClearEvent((PRKEVENT)(a1 + 504));
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x8000u);
  while ( *(_WORD *)(a1 + 532) )
    PciBus_DisarmForWake(a1);
  if ( (*(_DWORD *)(a1 + 608) & 0x4000) != 0 )
    KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
}
