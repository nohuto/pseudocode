/*
 * XREFs of sub_1804BA42C @ 0x1804BA42C
 * Callers:
 *     sub_1804BA4E0 @ 0x1804BA4E0 (sub_1804BA4E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BA42C(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_1805EED80;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = *(_OWORD *)&dword_1805EF1E0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = *(_OWORD *)&dword_1805EED50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_1806B74C8;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = stru_1805EF450;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1806A9118;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_180625328;
  result = (unsigned int)(v3 + 7);
  *a2 = result;
  return result;
}
