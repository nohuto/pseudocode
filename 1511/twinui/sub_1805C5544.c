/*
 * XREFs of sub_1805C5544 @ 0x1805C5544
 * Callers:
 *     sub_1805C3100 @ 0x1805C3100 (sub_1805C3100.c)
 *     sub_1805C4F48 @ 0x1805C4F48 (sub_1805C4F48.c)
 *     sub_1805C59C8 @ 0x1805C59C8 (sub_1805C59C8.c)
 * Callees:
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 *     sub_1805C5148 @ 0x1805C5148 (sub_1805C5148.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 */

_QWORD *__fastcall sub_1805C5544(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  _QWORD *v5; // rax
  int v6; // r9d
  int v7; // r8d
  __int64 v8; // rax
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // r8d
  int v15; // edx
  int v16; // eax
  int v17; // r8d
  int v18; // r8d
  _QWORD *result; // rax
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 100);
  *(_DWORD *)(a1 + 180) = 12;
  v5 = (_QWORD *)sub_1805C5820(a1, (unsigned int)&v20, a3, v3, 0LL);
  v6 = *(_DWORD *)(a1 + 100);
  v7 = *(_DWORD *)a1;
  *(_QWORD *)(a1 + 4) = *v5;
  sub_180398A78(4u, 0, v7, v6, 0, (_QWORD *)(a1 + 20));
  v8 = *(_QWORD *)(a1 + 20);
  LODWORD(v20) = 0;
  *(_QWORD *)(a1 + 28) = v8;
  *(_QWORD *)(a1 + 12) = v8;
  *(_QWORD *)(a1 + 52) = 0x100000001LL;
  *(_QWORD *)(a1 + 60) = 0x100000001LL;
  *(_QWORD *)(a1 + 44) = 0x100000001LL;
  v9 = sub_1805C5148(a1, 0x3Cu);
  v10 = *(_DWORD *)a1;
  HIDWORD(v20) = v9;
  *(_QWORD *)(a1 + 76) = v20;
  LODWORD(v20) = *(_DWORD *)(a1 + 52);
  HIDWORD(v20) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(a1 + 88) = v20;
  v11 = MulDiv(0, v10, 100);
  v12 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 104) = v11;
  v13 = MulDiv(9, v12, 100);
  v14 = *(_DWORD *)(a1 + 100);
  v15 = *(_DWORD *)a1;
  LODWORD(v20) = 0;
  *(_DWORD *)(a1 + 140) = v13;
  sub_180398B44(4u, v15, v14, &v20);
  v16 = v20;
  v17 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 108) = v16;
  *(_DWORD *)(a1 + 124) = -v16;
  sub_180398A78(4u, 0, v17, 0, 0, (_QWORD *)(a1 + 172));
  result = (_QWORD *)sub_1805C5820(a1, (unsigned int)&v20, v18, 0, 0LL);
  *(_QWORD *)(a1 + 164) = *result;
  *(_WORD *)(a1 + 145) = 257;
  return result;
}
