/*
 * XREFs of PciBridgeStart @ 0x1C0038744
 * Callers:
 *     PciBus_Start @ 0x1C0036D40 (PciBus_Start.c)
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C0038810 (PciBridgeProcessStartResources.c)
 */

__int64 __fastcall PciBridgeStart(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx

  v4 = a1 + 520;
  memset((void *)(a1 + 520), 0, 0x78uLL);
  if ( !a2 || (result = PciBridgeProcessStartResources(v7, a2 + 20, *(unsigned int *)(a2 + 16), v4), (int)result >= 0) )
  {
    v9 = *(_QWORD *)(a1 + 440) - *(_QWORD *)(a1 + 560);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 448) - *(_QWORD *)(a1 + 568);
      if ( !v9 )
        v9 = *(unsigned int *)(a1 + 456) - (unsigned __int64)*(unsigned int *)(a1 + 576);
    }
    if ( v9 )
      *(_DWORD *)(a1 + 664) &= ~4u;
    else
      *(_DWORD *)(a1 + 664) |= 4u;
    v10 = *(_QWORD *)(a1 + 672);
    if ( !v10 )
      return 0LL;
    result = ExpressBridgeStart(v10, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
