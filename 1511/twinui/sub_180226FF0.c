/*
 * XREFs of sub_180226FF0 @ 0x180226FF0
 * Callers:
 *     sub_18015D610 @ 0x18015D610 (sub_18015D610.c)
 *     sub_18015D620 @ 0x18015D620 (sub_18015D620.c)
 *     sub_18015D630 @ 0x18015D630 (sub_18015D630.c)
 *     sub_18015D640 @ 0x18015D640 (sub_18015D640.c)
 *     sub_18015D670 @ 0x18015D670 (sub_18015D670.c)
 *     sub_18015D680 @ 0x18015D680 (sub_18015D680.c)
 *     sub_18015D690 @ 0x18015D690 (sub_18015D690.c)
 *     sub_18015D6A0 @ 0x18015D6A0 (sub_18015D6A0.c)
 *     sub_18015D6B0 @ 0x18015D6B0 (sub_18015D6B0.c)
 *     sub_18015D6C0 @ 0x18015D6C0 (sub_18015D6C0.c)
 *     sub_18015D6D0 @ 0x18015D6D0 (sub_18015D6D0.c)
 *     sub_18015D6E0 @ 0x18015D6E0 (sub_18015D6E0.c)
 *     sub_18015D6F0 @ 0x18015D6F0 (sub_18015D6F0.c)
 *     sub_18015D700 @ 0x18015D700 (sub_18015D700.c)
 *     sub_18015D710 @ 0x18015D710 (sub_18015D710.c)
 *     sub_18015D720 @ 0x18015D720 (sub_18015D720.c)
 *     sub_18015D730 @ 0x18015D730 (sub_18015D730.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180226FF0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 280);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 280), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
