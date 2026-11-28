/*
 * XREFs of sub_1801FB4A0 @ 0x1801FB4A0
 * Callers:
 *     sub_18015B900 @ 0x18015B900 (sub_18015B900.c)
 *     sub_18015D650 @ 0x18015D650 (sub_18015D650.c)
 *     sub_18015D660 @ 0x18015D660 (sub_18015D660.c)
 *     sub_18015ED00 @ 0x18015ED00 (sub_18015ED00.c)
 *     sub_18015ED10 @ 0x18015ED10 (sub_18015ED10.c)
 *     sub_18015ED20 @ 0x18015ED20 (sub_18015ED20.c)
 *     sub_18015ED30 @ 0x18015ED30 (sub_18015ED30.c)
 *     sub_18015ED50 @ 0x18015ED50 (sub_18015ED50.c)
 *     sub_18015ED60 @ 0x18015ED60 (sub_18015ED60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FB4A0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 120);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 120), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
