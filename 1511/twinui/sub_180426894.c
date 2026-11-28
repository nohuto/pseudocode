/*
 * XREFs of sub_180426894 @ 0x180426894
 * Callers:
 *     sub_180427050 @ 0x180427050 (sub_180427050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180426894(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_1806B4A28;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_18061FC40;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806C95D0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_18063D968;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_1806C95C0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1806AAD10;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806C95E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_1806C9590;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = xmmword_1806B74C8;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = stru_1805EF450;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 10)) = xmmword_1806C95B0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 11)) = xmmword_1806A9118;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 12)) = stru_1806C9600;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 13)) = xmmword_1806C95A0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 14)) = xmmword_1806C9580;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 15)) = stru_1806AA008;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 16)) = xmmword_1806C9570;
  result = (unsigned int)(v3 + 17);
  *a2 = result;
  return result;
}
