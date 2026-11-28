/*
 * XREFs of sub_18044E1B8 @ 0x18044E1B8
 * Callers:
 *     sub_18044E2A0 @ 0x18044E2A0 (sub_18044E2A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044E1B8(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_18060E038;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_180600CF0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = *(_OWORD *)&dword_1805EF1E0;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = stru_1805EED80;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_18060E310;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = *(_OWORD *)&dword_1805EED50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_1806B74C8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_1806C9D18;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = stru_1805EF450;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = stru_180609118;
  result = (unsigned int)(v3 + 10);
  *a2 = result;
  return result;
}
