/*
 * XREFs of IppComputeForwardPathSetKey @ 0x1C015EF60
 * Callers:
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall IppComputeForwardPathSetKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax

  v5 = RtlCompute37Hash(
         (unsigned int)g_37HashSeed,
         a2,
         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  if ( a3 )
    v5 = RtlCompute37Hash(v5, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  return v5 | 0x80000000;
}
