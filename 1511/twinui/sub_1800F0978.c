/*
 * XREFs of sub_1800F0978 @ 0x1800F0978
 * Callers:
 *     sub_180140A00 @ 0x180140A00 (sub_180140A00.c)
 *     sub_18022BC60 @ 0x18022BC60 (sub_18022BC60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F0E48 @ 0x1800F0E48 (sub_1800F0E48.c)
 *     sub_18011F1C0 @ 0x18011F1C0 (sub_18011F1C0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     sub_18012D3A0 @ 0x18012D3A0 (sub_18012D3A0.c)
 *     sub_1801DCE18 @ 0x1801DCE18 (sub_1801DCE18.c)
 *     sub_1801E2B78 @ 0x1801E2B78 (sub_1801E2B78.c)
 *     sub_1801E2BD4 @ 0x1801E2BD4 (sub_1801E2BD4.c)
 *     sub_18022B300 @ 0x18022B300 (sub_18022B300.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800F0978(__int64 a1, char a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r14
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 *v14; // rcx
  __int64 *i; // rcx
  int v16; // r9d
  int v17; // ecx
  int v18; // ecx
  bool v19; // bl
  __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // r8
  int v23; // ecx
  int v24; // r9d
  __int64 v25; // rcx
  int v26; // edx
  _BYTE v27[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h] BYREF
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v30[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-1h] BYREF
  __int64 v32; // [rsp+70h] [rbp+7h]
  _BYTE v33[72]; // [rsp+78h] [rbp+Fh] BYREF
  bool v34; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v35; // [rsp+E0h] [rbp+77h] BYREF
  char v36; // [rsp+E8h] [rbp+7Fh] BYREF

  v30[1] = -2LL;
  v4 = *(_QWORD *)(a1 + 256);
  v28 = v4;
  sub_180007414(&v28);
  sub_180127860(&v31, a1 + 264);
  v7 = 0;
  v8 = v31;
  if ( v31 )
    v7 = v31[2] & 1;
  LOBYTE(v6) = 1;
  LOBYTE(v5) = v7;
  sub_1800F0E48(a1, v5, v6);
  LOBYTE(v9) = v7;
  LOBYTE(v10) = a2;
  sub_18012D3A0(v10, v9);
  v12 = **(__int64 ***)(a1 + 216);
  while ( v12 != *(__int64 **)(a1 + 216) )
  {
    *(_DWORD *)(v12[5] + 16) |= 4u;
    if ( !*((_BYTE *)v12 + 25) )
    {
      v14 = (__int64 *)v12[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v12 = i;
        v12 = i;
      }
      else
      {
        do
        {
          v12 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( !*((_BYTE *)v14 + 25) );
      }
    }
  }
  if ( v4 )
  {
    v35 = 0;
    v36 = 0;
    v34 = 0;
    v29 = 0LL;
    v30[0] = 0LL;
    sub_1801DCE18(
      a1,
      v4,
      (unsigned int)&v35,
      (unsigned int)&v36,
      (__int64)v27,
      (__int64)&v34,
      (__int64)&v29,
      (__int64)v30);
    *((_DWORD *)v8 + 4) &= ~0x20u;
    *((_DWORD *)v8 + 4) |= 32 * v34;
    v11 = *((unsigned int *)v8 + 4);
    if ( ((v8[2] & 1) == 0) == v35 )
    {
      v17 = v11 ^ (v35 ^ (unsigned __int8)v11) & 1;
      *((_DWORD *)v8 + 4) = v17;
      *((_DWORD *)v8 + 4) = v17 & 0xFFFFFFF9 | (2 * (v36 & 1));
      *v8 = v29;
      v8[1] = v30[0];
      *((_DWORD *)v8 + 5) = 0;
      v18 = *((_DWORD *)v8 + 4);
      v34 = (v18 & 8) != 0;
      v19 = (v18 & 9) == 1;
      v20 = sub_18011F1C0(v33, &v28, &v31);
      sub_1801E2B78(a1 + 232, v20);
      sub_1801E2BD4(v33);
      v22 = *v8;
      v23 = a1;
      if ( v35 )
      {
        LOBYTE(v21) = v19;
        sub_18022BD4C(a1, 2, v22, v21, (__int64)&v34);
        if ( (v8[2] & 0x10) != 0 )
        {
          LOBYTE(v24) = 1;
          sub_18022BD4C(a1, 4, *v8, v24, (__int64)&v34);
          *((_DWORD *)v8 + 4) &= ~0x10u;
          sub_18022B300(v25, *v8);
        }
        goto LABEL_27;
      }
      v16 = 0;
      v26 = 1;
    }
    else
    {
      if ( !v35 || !a2 )
        goto LABEL_6;
      v34 = (v8[2] & 8) != 0;
      LOBYTE(v16) = (v11 & 9) == 1;
      v22 = *v8;
      v26 = 2;
      v23 = a1;
    }
    sub_18022BD4C(v23, v26, v22, v16, (__int64)&v34);
LABEL_27:
    if ( v34 )
      *((_DWORD *)v8 + 4) |= 8u;
  }
LABEL_6:
  if ( v32 )
    sub_18011F294(v32, v11);
  return sub_180008184(&v28);
}
