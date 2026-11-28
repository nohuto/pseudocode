/*
 * XREFs of sub_18020AB98 @ 0x18020AB98
 * Callers:
 *     sub_180210250 @ 0x180210250 (sub_180210250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180208144 @ 0x180208144 (sub_180208144.c)
 *     sub_18020B934 @ 0x18020B934 (sub_18020B934.c)
 *     sub_18020D770 @ 0x18020D770 (sub_18020D770.c)
 *     sub_18020DF5C @ 0x18020DF5C (sub_18020DF5C.c)
 *     sub_18020E484 @ 0x18020E484 (sub_18020E484.c)
 *     sub_18020E880 @ 0x18020E880 (sub_18020E880.c)
 *     sub_18020E9C8 @ 0x18020E9C8 (sub_18020E9C8.c)
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18020AB98(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // esi
  __int64 v9; // rax
  char v10; // di
  int v11; // esi
  char v12; // r14
  const WCHAR *v13; // rdx
  unsigned __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rdx
  char v17; // r10
  __int64 v18; // r8
  char v19; // r9
  int v20; // ecx
  __int64 v22; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v23; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+48h] [rbp-99h] BYREF
  __int64 v25; // [rsp+50h] [rbp-91h]
  __int64 v26; // [rsp+58h] [rbp-89h]
  __int64 v27; // [rsp+60h] [rbp-81h] BYREF
  __int64 v28; // [rsp+68h] [rbp-79h] BYREF
  __int64 v29; // [rsp+70h] [rbp-71h] BYREF
  _QWORD v30[5]; // [rsp+78h] [rbp-69h] BYREF
  int v31; // [rsp+A0h] [rbp-41h]
  __int64 v32; // [rsp+A8h] [rbp-39h] BYREF
  char v33; // [rsp+B0h] [rbp-31h]
  char v34; // [rsp+B1h] [rbp-30h]
  __int16 v35; // [rsp+B2h] [rbp-2Fh]
  int v36; // [rsp+B4h] [rbp-2Dh]
  char v37; // [rsp+BCh] [rbp-25h]
  __int64 v38; // [rsp+C8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-11h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+7h]

  v38 = -2LL;
  v7 = a3;
  LODWORD(v25) = a2;
  v28 = a4;
  v27 = a5;
  v9 = a6;
  v26 = a6;
  v10 = 1;
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
  {
    v24 = 0LL;
    v11 = sub_18020E484(&v24);
    v12 = 0;
    LOBYTE(v22) = 0;
    if ( v11 < 0 )
      goto LABEL_20;
    v23 = 0LL;
    if ( (int)sub_18020D770(a1 + 24, &v23) >= 0 && *(_QWORD *)a1 )
    {
      v11 = sub_18020E9C8(&v24, *(_QWORD *)a1, v23, &v22);
      v12 = v22;
    }
    if ( v11 < 0 )
      goto LABEL_20;
    if ( v12 )
    {
      v23 = 0LL;
      LOBYTE(v22) = v22 & 0xF8 | *(_BYTE *)(a1 + 20) & 1 | (2 * (*(_BYTE *)(a1 + 56) & 1));
      v40 = 0LL;
      v13 = *(const WCHAR **)a1;
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        __debugbreak();
      }
      sub_1800AD4D8(&hstringHeader, v13, v14 + 1, v14);
      v29 = v40;
      v15 = sub_180208144(&v23, &v28, &v29, &v22, a1 + 8, &v27);
      v40 = 0LL;
      if ( v15 >= 0 )
        v15 = sub_18020B934(&v24, v23);
      sub_18020E880(&v23);
    }
    else
    {
      v23 = 0LL;
      sub_180008184(&v23);
      v15 = sub_18020DF5C(a1 + 24, v16, &v23);
      if ( v15 >= 0 )
      {
        v17 = *(_BYTE *)(a1 + 56);
        v18 = *(_QWORD *)(a1 + 8);
        v19 = *(_BYTE *)(a1 + 20);
        v20 = *(_DWORD *)(a1 + 16);
        v30[0] = *(_QWORD *)a1;
        v30[1] = v23;
        v30[2] = a5;
        v30[3] = 0LL;
        v30[4] = v18;
        v31 = v20;
        v32 = 0LL;
        v33 = v19;
        v34 = v17;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v15 = sub_18020ED58(v30, a4);
        sub_180008184(&v32);
      }
      sub_180008184(&v23);
    }
    if ( v15 < 0 )
LABEL_20:
      v10 = 0;
    *(_BYTE *)(v26 + 16) = v10;
    v7 = 0;
    sub_180008184(&v24);
    v9 = v26;
    a2 = (unsigned int)v25;
  }
  return sub_18020EFD4(a1 + 24, a2, v7, v9);
}
