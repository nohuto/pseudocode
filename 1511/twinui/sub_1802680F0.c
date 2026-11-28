/*
 * XREFs of sub_1802680F0 @ 0x1802680F0
 * Callers:
 *     sub_18015B950 @ 0x18015B950 (sub_18015B950.c)
 *     sub_18015B960 @ 0x18015B960 (sub_18015B960.c)
 *     sub_18015ED70 @ 0x18015ED70 (sub_18015ED70.c)
 *     sub_18015EDA0 @ 0x18015EDA0 (sub_18015EDA0.c)
 *     sub_18015EDB0 @ 0x18015EDB0 (sub_18015EDB0.c)
 *     sub_180169760 @ 0x180169760 (sub_180169760.c)
 *     sub_1801697B0 @ 0x1801697B0 (sub_1801697B0.c)
 *     sub_1801697C0 @ 0x1801697C0 (sub_1801697C0.c)
 *     sub_1801697D0 @ 0x1801697D0 (sub_1801697D0.c)
 *     sub_1801697E0 @ 0x1801697E0 (sub_1801697E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802680F0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 128);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
