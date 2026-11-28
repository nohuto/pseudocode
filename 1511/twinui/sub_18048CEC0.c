/*
 * XREFs of sub_18048CEC0 @ 0x18048CEC0
 * Callers:
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18048CEC0(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4, _QWORD *a5, __int64 *a6, __int64 *a7)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 40) = a6[1];
  *(_QWORD *)(a1 + 48) = a6[2];
  v10 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(a1 + 32) = v10;
  *(_BYTE *)(a1 + 56) = 0;
  *((_BYTE *)a6 + 24) = 1;
  *(_QWORD *)(a1 + 72) = a7[1];
  *(_QWORD *)(a1 + 80) = a7[2];
  v11 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(a1 + 64) = v11;
  result = a1;
  *(_BYTE *)(a1 + 88) = 0;
  *((_BYTE *)a7 + 24) = 1;
  return result;
}
