/*
 * XREFs of sub_18016D840 @ 0x18016D840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016D840(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rax
  __int128 v4; // xmm0

  v3 = *(_QWORD *)(a1 + 48);
  v4 = *a3;
  *(_DWORD *)(v3 + 44) = a2;
  *(_OWORD *)(v3 + 48) = v4;
  return 0LL;
}
