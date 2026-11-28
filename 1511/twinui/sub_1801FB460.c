/*
 * XREFs of sub_1801FB460 @ 0x1801FB460
 * Callers:
 *     sub_18015B910 @ 0x18015B910 (sub_18015B910.c)
 *     sub_18015B920 @ 0x18015B920 (sub_18015B920.c)
 *     sub_18015B930 @ 0x18015B930 (sub_18015B930.c)
 *     sub_18015B940 @ 0x18015B940 (sub_18015B940.c)
 *     sub_18015B970 @ 0x18015B970 (sub_18015B970.c)
 *     sub_18015B980 @ 0x18015B980 (sub_18015B980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FB460(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
