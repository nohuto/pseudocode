/*
 * XREFs of sub_18015B5F0 @ 0x18015B5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015B5F0(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 60) = 1;
  result = 0LL;
  *(_OWORD *)(a1 + 64) = v2;
  return result;
}
