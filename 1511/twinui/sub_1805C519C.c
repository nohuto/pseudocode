/*
 * XREFs of sub_1805C519C @ 0x1805C519C
 * Callers:
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 *     sub_1805C54B4 @ 0x1805C54B4 (sub_1805C54B4.c)
 *     sub_1805C59C8 @ 0x1805C59C8 (sub_1805C59C8.c)
 * Callees:
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 *     sub_1805C5148 @ 0x1805C5148 (sub_1805C5148.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 */

_QWORD *__fastcall sub_1805C519C(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  _QWORD *v5; // rax
  int v6; // r9d
  int v7; // r8d
  int v8; // edx
  int v9; // r8d
  float v10; // xmm0_4
  int v11; // eax
  int v12; // eax
  int v13; // r8d
  int v14; // edx
  int v15; // eax
  float v16; // xmm0_4
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // al
  int v20; // eax
  int v21; // edx
  int v22; // eax
  int v23; // r8d
  int v24; // edx
  int v25; // edx
  int v26; // r8d
  int v27; // eax
  int v28; // r8d
  int v29; // r8d
  _QWORD *result; // rax
  __int64 v31; // [rsp+60h] [rbp+30h] BYREF
  int v32; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_DWORD *)(a1 + 100);
  *(_DWORD *)(a1 + 180) = 12;
  v5 = (_QWORD *)sub_1805C5820(a1, (unsigned int)&v31, a3, v3, 0LL);
  v6 = *(_DWORD *)(a1 + 100);
  v7 = *(_DWORD *)a1;
  *(_QWORD *)(a1 + 4) = *v5;
  sub_180398A78(2u, 3, v7, v6, *(_BYTE *)(a1 + 144), (_QWORD *)(a1 + 12));
  sub_180398A78(2u, 0, *(_DWORD *)a1, *(_DWORD *)(a1 + 100), *(_BYTE *)(a1 + 144), (_QWORD *)(a1 + 20));
  sub_180398A78(2u, 1, *(_DWORD *)a1, *(_DWORD *)(a1 + 100), *(_BYTE *)(a1 + 144), (_QWORD *)(a1 + 28));
  sub_180398A78(2u, 2, *(_DWORD *)a1, *(_DWORD *)(a1 + 100), *(_BYTE *)(a1 + 144), (_QWORD *)(a1 + 36));
  v8 = *(_DWORD *)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 4) = v9 - 2 * v8;
  *(_QWORD *)(a1 + 44) = 0x100000001LL;
  LODWORD(v31) = (v8 + 5) / *(_DWORD *)(a1 + 12);
  HIDWORD(v31) = (*(_DWORD *)(a1 + 24) + 5) / *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 52) = v31;
  LODWORD(v31) = (v9 + 5) / *(_DWORD *)(a1 + 12);
  HIDWORD(v31) = (*(_DWORD *)(a1 + 32) + 5) / *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 60) = v31;
  LODWORD(v31) = (*(_DWORD *)(a1 + 36) + 5) / *(_DWORD *)(a1 + 12);
  v10 = *(float *)(a1 + 96);
  HIDWORD(v31) = (*(_DWORD *)(a1 + 40) + 5) / *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 68) = v31;
  if ( v10 == 1.0 )
    v11 = 0;
  else
    v11 = MulDiv(4, *(_DWORD *)a1, 100);
  *(_DWORD *)(a1 + 84) = v11;
  LODWORD(v31) = 1;
  v12 = sub_1805C5148(a1, 0x46u);
  v13 = *(_DWORD *)(a1 + 100);
  v14 = *(_DWORD *)a1;
  HIDWORD(v31) = v12;
  *(_QWORD *)(a1 + 76) = v31;
  v15 = sub_180398488(2LL, v14, v13);
  v16 = *(float *)(a1 + 96);
  *(_DWORD *)(a1 + 80) += -2 * (*(_DWORD *)(a1 + 84) + v15);
  LODWORD(v31) = *(_DWORD *)(a1 + 68);
  HIDWORD(v31) = *(_DWORD *)(a1 + 36);
  *(_QWORD *)(a1 + 88) = v31;
  v19 = sub_180562984(v18, v17);
  if ( v16 == 1.0 )
  {
    v20 = MulDiv(v19 ? 38 : 50, *(_DWORD *)a1, 100);
    *(_BYTE *)(a1 + 132) = 0;
  }
  else
  {
    v20 = MulDiv(v19 ? 38 : 40, *(_DWORD *)a1, 100);
    *(_BYTE *)(a1 + 132) = 1;
  }
  v21 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 104) = v20;
  v22 = MulDiv(11, v21, 100);
  v23 = *(_DWORD *)(a1 + 100);
  v24 = *(_DWORD *)a1;
  LODWORD(v31) = 0;
  *(_DWORD *)(a1 + 140) = v22;
  sub_180398B44(2u, v24, v23, &v31);
  v25 = *(_DWORD *)a1;
  v32 = 0;
  sub_180398B44(2u, v25, 0, &v32);
  v26 = v31 + *(_DWORD *)(a1 + 84);
  v27 = -v32;
  *(_DWORD *)(a1 + 108) = v26;
  *(_DWORD *)(a1 + 128) = v27;
  *(_DWORD *)(a1 + 124) = -v26;
  v28 = *(_DWORD *)a1;
  *(_WORD *)(a1 + 112) = 257;
  *(_BYTE *)(a1 + 188) = 1;
  *(_DWORD *)(a1 + 116) = 1;
  sub_180398A78(2u, 3, v28, 0, 0, (_QWORD *)(a1 + 172));
  result = (_QWORD *)sub_1805C5820(a1, (unsigned int)&v31, v29, 0, 0LL);
  *(_QWORD *)(a1 + 164) = *result;
  return result;
}
