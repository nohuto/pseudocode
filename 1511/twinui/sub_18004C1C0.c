/*
 * XREFs of sub_18004C1C0 @ 0x18004C1C0
 * Callers:
 *     sub_18004C0FC @ 0x18004C0FC (sub_18004C0FC.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 * Callees:
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_180398640 @ 0x180398640 (sub_180398640.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 */

__int64 __fastcall sub_18004C1C0(unsigned int a1, int a2, int a3, __int64 a4, char a5, char a6, _QWORD *a7)
{
  unsigned int v7; // eax
  int v9; // ecx
  unsigned int v10; // r10d
  int v12; // ebx
  unsigned int v13; // ebp
  _DWORD *v14; // rax
  int v15; // r12d
  int v16; // r13d
  int v17; // edi
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h]

  v7 = a1 - 1;
  v21 = a2;
  v9 = 5;
  v10 = a4;
  v12 = a2;
  v13 = -2147024809;
  if ( v7 > 5 )
    return v13;
  v13 = 0;
  if ( !(_DWORD)a4 )
    goto LABEL_3;
  if ( a1 == 1 )
  {
    v9 = 4;
  }
  else if ( a1 != 2 )
  {
LABEL_3:
    LOBYTE(a4) = a6;
    v14 = (_DWORD *)sub_18004C2A8(a1, 0LL, v10, a4);
    if ( a5 )
    {
      v15 = 1;
      v16 = 1;
    }
    else
    {
      v15 = a3;
      v16 = 100;
    }
    v17 = v14[8] - v14[6];
    HIDWORD(v20) = MulDiv(v14[9] - v14[7], v15, v16);
    v12 = v21;
    LODWORD(v20) = MulDiv(v17, v15, v16);
    v18 = v20;
    goto LABEL_6;
  }
  sub_1803986E4(v9, a3, 0, 0, 1, (__int64)&v20);
  v18 = v20;
LABEL_6:
  if ( a1 == 1 || a1 == 4 )
    sub_180398640(a1, v12, a3, (unsigned int)&v20, (__int64)a7);
  else
    *a7 = v18;
  return v13;
}
