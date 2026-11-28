/*
 * XREFs of sub_180499C48 @ 0x180499C48
 * Callers:
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180499924 @ 0x180499924 (sub_180499924.c)
 *     sub_1804999B4 @ 0x1804999B4 (sub_1804999B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180499C48(__int64 a1, __int64 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rax
  _DWORD v10[4]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  char v14; // [rsp+50h] [rbp-30h]
  __int64 v15[3]; // [rsp+58h] [rbp-28h] BYREF
  char v16; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v3 = sub_1800C58B0((__int64)&v11, a1, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = v3;
    v7 = 123;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v6);
    goto LABEL_6;
  }
  v15[1] = v12;
  v15[2] = v13;
  v8 = v11;
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v15[0] = v8;
  v16 = 0;
  v14 = 1;
  v10[0] = 3;
  v10[1] = 128;
  v10[2] = 0;
  v5 = sub_180499924((__int64)v10, a2, v4, v15);
  sub_1804999B4((__int64)v15);
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 155;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v5;
}
