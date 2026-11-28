/*
 * XREFs of sub_18043B8B0 @ 0x18043B8B0
 * Callers:
 *     sub_18043B9B0 @ 0x18043B9B0 (sub_18043B9B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18043B8B0(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_1805EED80;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EED50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806231A0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_1805EF030;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = stru_1805EF040;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = stru_1805EF450;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806CA008;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_18060E310;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = *(_OWORD *)&dword_1805EF1E0;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = stru_18060E408;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 10)) = xmmword_1806C9D08;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  return result;
}
