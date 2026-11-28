/*
 * XREFs of sub_18028D198 @ 0x18028D198
 * Callers:
 *     sub_18028D350 @ 0x18028D350 (sub_18028D350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18028D198(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_1805EF1D0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_18060B120;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = *(_OWORD *)&dword_18060B150;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_1805F6F08;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = stru_1805F6E08;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = *(_OWORD *)&dword_18060B130;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = *(_OWORD *)&dword_1805F5258;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = xmmword_18060B1D8;
  result = (unsigned int)(v3 + 9);
  *a2 = result;
  return result;
}
