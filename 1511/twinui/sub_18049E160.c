/*
 * XREFs of sub_18049E160 @ 0x18049E160
 * Callers:
 *     sub_18015C930 @ 0x18015C930 (sub_18015C930.c)
 *     sub_18015E8B0 @ 0x18015E8B0 (sub_18015E8B0.c)
 *     sub_180167E70 @ 0x180167E70 (sub_180167E70.c)
 *     sub_18016D260 @ 0x18016D260 (sub_18016D260.c)
 *     sub_18016D270 @ 0x18016D270 (sub_18016D270.c)
 *     sub_18016D280 @ 0x18016D280 (sub_18016D280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049E160(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
