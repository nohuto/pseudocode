/*
 * XREFs of sub_1803D6A30 @ 0x1803D6A30
 * Callers:
 *     sub_18015E850 @ 0x18015E850 (sub_18015E850.c)
 *     sub_18015E860 @ 0x18015E860 (sub_18015E860.c)
 *     sub_18015E870 @ 0x18015E870 (sub_18015E870.c)
 *     sub_18015E890 @ 0x18015E890 (sub_18015E890.c)
 *     sub_18015E8A0 @ 0x18015E8A0 (sub_18015E8A0.c)
 *     sub_18015F720 @ 0x18015F720 (sub_18015F720.c)
 *     sub_18015F730 @ 0x18015F730 (sub_18015F730.c)
 *     sub_18015F740 @ 0x18015F740 (sub_18015F740.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D6A30(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 96);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
