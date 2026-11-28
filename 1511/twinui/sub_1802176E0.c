/*
 * XREFs of sub_1802176E0 @ 0x1802176E0
 * Callers:
 *     sub_18015D0B0 @ 0x18015D0B0 (sub_18015D0B0.c)
 *     sub_18015D0C0 @ 0x18015D0C0 (sub_18015D0C0.c)
 *     sub_18015D0D0 @ 0x18015D0D0 (sub_18015D0D0.c)
 *     sub_18015D0E0 @ 0x18015D0E0 (sub_18015D0E0.c)
 *     sub_18015D0F0 @ 0x18015D0F0 (sub_18015D0F0.c)
 *     sub_18015D100 @ 0x18015D100 (sub_18015D100.c)
 *     sub_18015D110 @ 0x18015D110 (sub_18015D110.c)
 *     sub_18015D120 @ 0x18015D120 (sub_18015D120.c)
 *     sub_18015D130 @ 0x18015D130 (sub_18015D130.c)
 *     sub_18015D140 @ 0x18015D140 (sub_18015D140.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802176E0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 176);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 176), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
