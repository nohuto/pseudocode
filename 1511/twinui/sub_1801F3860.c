/*
 * XREFs of sub_1801F3860 @ 0x1801F3860
 * Callers:
 *     sub_1801F3940 @ 0x1801F3940 (sub_1801F3940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F3860(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_1805EED80;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = *(_OWORD *)&dword_1805EED50;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = stru_18060E2F0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_18060E300;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = stru_1805EF040;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1805EF030;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = stru_1805EF450;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = xmmword_18060E310;
  result = (unsigned int)(v3 + 9);
  *a2 = result;
  return result;
}
