/*
 * XREFs of sub_18031F1D0 @ 0x18031F1D0
 * Callers:
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 * Callees:
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 */

__int64 __fastcall sub_18031F1D0(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // al

  v2 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( *(float *)(v2 + 368) < 0.99900001 || (sub_180326214(v2 + 344), v3 = 0, v4) )
    v3 = 1;
  return sub_180318D20(a1, v3);
}
