/*
 * XREFs of sub_1801DD270 @ 0x1801DD270
 * Callers:
 *     sub_180160E20 @ 0x180160E20 (sub_180160E20.c)
 *     sub_180160E30 @ 0x180160E30 (sub_180160E30.c)
 *     sub_180169770 @ 0x180169770 (sub_180169770.c)
 *     sub_1801697F0 @ 0x1801697F0 (sub_1801697F0.c)
 *     sub_180169800 @ 0x180169800 (sub_180169800.c)
 *     sub_180169810 @ 0x180169810 (sub_180169810.c)
 *     sub_180169820 @ 0x180169820 (sub_180169820.c)
 *     sub_180169830 @ 0x180169830 (sub_180169830.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DD270(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 112);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 112), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
