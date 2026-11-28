/*
 * XREFs of sub_180596B14 @ 0x180596B14
 * Callers:
 *     sub_180591B90 @ 0x180591B90 (sub_180591B90.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180596E14 @ 0x180596E14 (sub_180596E14.c)
 */

__int64 __fastcall sub_180596B14(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int64 v5; // xmm0_8
  int v6; // eax
  bool v7; // sf
  __int64 result; // rax
  _OWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF

  memset(v9, 0, 0x28uLL);
  LODWORD(v9[1]) = 96;
  LODWORD(v9[0]) = 100;
  *((_QWORD *)&v9[0] + 1) = 0x6400000064LL;
  *(_QWORD *)(a1 + 40) = a2;
  v4 = v9[1];
  *(_OWORD *)a1 = v9[0];
  v5 = *(_QWORD *)&v9[2];
  *(_OWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 32) = v5;
  if ( a2 )
    v6 = sub_180596E14(a2, a1);
  else
    v6 = -2147024809;
  v7 = v6 < 0;
  *(_DWORD *)(a1 + 48) = v6;
  result = a1;
  *(_BYTE *)(a1 + 36) = !v7;
  return result;
}
