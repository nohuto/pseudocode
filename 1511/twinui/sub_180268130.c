/*
 * XREFs of sub_180268130 @ 0x180268130
 * Callers:
 *     sub_18015ED40 @ 0x18015ED40 (sub_18015ED40.c)
 *     sub_18015ED80 @ 0x18015ED80 (sub_18015ED80.c)
 *     sub_18015ED90 @ 0x18015ED90 (sub_18015ED90.c)
 *     sub_180169780 @ 0x180169780 (sub_180169780.c)
 *     sub_180169790 @ 0x180169790 (sub_180169790.c)
 *     sub_1801697A0 @ 0x1801697A0 (sub_1801697A0.c)
 *     sub_180169860 @ 0x180169860 (sub_180169860.c)
 *     sub_180169890 @ 0x180169890 (sub_180169890.c)
 *     sub_1801698A0 @ 0x1801698A0 (sub_1801698A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180268130(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 136);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 136), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
