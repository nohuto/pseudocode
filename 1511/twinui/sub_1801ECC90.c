/*
 * XREFs of sub_1801ECC90 @ 0x1801ECC90
 * Callers:
 *     sub_1801ECEA0 @ 0x1801ECEA0 (sub_1801ECEA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801ECC90(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_1806A85D0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806A7F50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = *(_OWORD *)&dword_1805EED50;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = stru_1805EFC60;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1805FDA38;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = unk_18061F260;
  result = (unsigned int)(v3 + 7);
  *a2 = result;
  return result;
}
