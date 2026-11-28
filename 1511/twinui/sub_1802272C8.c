/*
 * XREFs of sub_1802272C8 @ 0x1802272C8
 * Callers:
 *     sub_1802274E0 @ 0x1802274E0 (sub_1802274E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802272C8(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_1806A7AA8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806A8A60;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_18063D440;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = *(_OWORD *)&dword_1805EED50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = *(_OWORD *)&dword_1805F6828;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = *(_OWORD *)&dword_1805EED60;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_1806AB7E8;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = stru_1805EFC60;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 9)) = xmmword_1805FDA38;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 10)) = unk_18061F260;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  return result;
}
