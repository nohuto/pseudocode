/*
 * XREFs of sub_18010CC0C @ 0x18010CC0C
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_18010FF5C @ 0x18010FF5C (sub_18010FF5C.c)
 *     sub_180526310 @ 0x180526310 (sub_180526310.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18010CC0C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rcx
  __int64 result; // rax

  v3 = a1 + 56;
  *(_QWORD *)a1 = &off_18060B428;
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v5 = (_QWORD *)(a1 + 144);
  *(_QWORD *)(v3 + 40) = a2;
  *(_DWORD *)v3 = 0;
  *(_BYTE *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 56) = a3;
  *(_BYTE *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 80) = 1LL;
  v5[18] = 0LL;
  v5[19] = 0LL;
  memset(v5, 0, 0x90uLL);
  *(_QWORD *)(v3 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 312) = 0LL;
  return result;
}
