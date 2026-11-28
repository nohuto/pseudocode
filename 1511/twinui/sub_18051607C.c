/*
 * XREFs of sub_18051607C @ 0x18051607C
 * Callers:
 *     sub_180515D50 @ 0x180515D50 (sub_180515D50.c)
 *     sub_180516360 @ 0x180516360 (sub_180516360.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18026A19C @ 0x18026A19C (sub_18026A19C.c)
 *     sub_180516630 @ 0x180516630 (sub_180516630.c)
 */

__int64 __fastcall sub_18051607C(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, char a6, _QWORD *a7)
{
  _QWORD *v7; // r13
  int v11; // ebx
  int v13; // edi
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r8
  int v17; // edi
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  int v21; // r9d
  int v22; // edx
  int v23; // eax
  int v24; // edx
  const WCHAR *v26; // [rsp+38h] [rbp-51h] BYREF
  __int64 v27; // [rsp+40h] [rbp-49h] BYREF
  __int64 v28; // [rsp+48h] [rbp-41h]
  __int64 v29; // [rsp+50h] [rbp-39h]
  wchar_t *v30; // [rsp+58h] [rbp-31h] BYREF
  __int64 v31; // [rsp+60h] [rbp-29h]
  __int64 v32; // [rsp+68h] [rbp-21h]
  __int64 v33; // [rsp+70h] [rbp-19h] BYREF
  __int64 v34; // [rsp+78h] [rbp-11h]
  __int64 v35; // [rsp+80h] [rbp-9h]
  const wchar_t *v36[4]; // [rsp+88h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+47h]

  v7 = a7;
  memset(v36, 0, 24);
  *a7 = 0LL;
  v11 = -2147467259;
  v13 = -2147467259;
  if ( !sub_1800C6650((HMODULE)&_ImageBase, a5, a3, &v26, &a7)
    || (v13 = sub_1800C58B0((__int64)v36, (__int64)v26, (unsigned __int16)a7), v13 < 0) )
  {
    sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v13);
    v11 = v13;
    goto LABEL_34;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    sub_1800C57DC((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v15 = sub_180516630(a2, a4, &v27);
    v17 = v15;
    if ( v15 < 0 )
    {
      v18 = v15;
      v19 = 65;
LABEL_31:
      sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v18);
      v11 = v17;
      goto LABEL_32;
    }
  }
  else
  {
    v17 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, 0x280Au, v14, &v26, &a7)
      || (v17 = sub_1800C58B0((__int64)&v27, (__int64)v26, (unsigned __int16)a7), v17 < 0) )
    {
      v18 = v17;
      v19 = 69;
      goto LABEL_31;
    }
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a3 )
  {
    sub_1800C57DC((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v20 = sub_180516630(a3, a4, &v33);
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      v22 = 76;
LABEL_28:
      sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v21);
      goto LABEL_29;
    }
  }
  else if ( !sub_1800C6650((HMODULE)&_ImageBase, 0x280Au, v16, &v26, &a7)
         || (v11 = sub_1800C58B0((__int64)&v33, (__int64)v26, (unsigned __int16)a7), v11 < 0) )
  {
    v21 = v11;
    v22 = 80;
    goto LABEL_28;
  }
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( a1 != 2 )
  {
    if ( a6 )
    {
      v23 = sub_18026A19C((__int64)&v30, v36[0], v27);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 101;
        goto LABEL_24;
      }
    }
    else
    {
      v23 = sub_1800C5F00(&v30, v36[0], v27);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 106;
        goto LABEL_24;
      }
    }
    goto LABEL_25;
  }
  if ( !a6 )
  {
    v23 = sub_1800C5F00(&v30, v36[0], v27, v33);
    v11 = v23;
    if ( v23 < 0 )
    {
      v24 = 94;
      goto LABEL_24;
    }
LABEL_25:
    v11 = 0;
    *v7 = v30;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    goto LABEL_26;
  }
  v23 = sub_18026A19C((__int64)&v30, v36[0], v27, v33);
  v11 = v23;
  if ( v23 >= 0 )
    goto LABEL_25;
  v24 = 90;
LABEL_24:
  sub_1800E45D0((int)retaddr, v24, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v23);
LABEL_26:
  sub_1800C57DC((__int64)&v30);
LABEL_29:
  sub_1800C57DC((__int64)&v33);
LABEL_32:
  sub_1800C57DC((__int64)&v27);
LABEL_34:
  sub_1800C57DC((__int64)v36);
  return (unsigned int)v11;
}
