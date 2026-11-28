/*
 * XREFs of sub_1802273C8 @ 0x1802273C8
 * Callers:
 *     sub_180227470 @ 0x180227470 (sub_180227470.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802273C8(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_18061F480;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_18061FC40;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = *(_OWORD *)&dword_1805EED50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_1806A7540;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1806AB808;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806AB7F8;
  result = (unsigned int)(v3 + 7);
  *a2 = result;
  return result;
}
