/*
 * XREFs of sub_1804F5B7C @ 0x1804F5B7C
 * Callers:
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_180400B20 @ 0x180400B20 (sub_180400B20.c)
 *     sub_180400BB8 @ 0x180400BB8 (sub_180400BB8.c)
 *     sub_1804F4A38 @ 0x1804F4A38 (sub_1804F4A38.c)
 *     sub_1804F58F0 @ 0x1804F58F0 (sub_1804F58F0.c)
 */

__int64 __fastcall sub_1804F5B7C(__int64 a1, __int64 a2, WCHAR *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING *v8; // rax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rsi
  HSTRING *v15; // rax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int16 v29; // [rsp+80h] [rbp-80h]
  _BYTE v30[502]; // [rsp+82h] [rbp-7Eh] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v29 = 0;
  v28 = xmmword_1806D3BB0;
  memset(v30, 0, sizeof(v30));
  v6 = sub_18024DB1C(&v28, 260LL, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    sub_180008184(&v23);
    v8 = sub_180400BB8(string, L"image");
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(a1, *v8, &v23);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 81, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
LABEL_25:
      sub_180008184(&v23);
      return v7;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 48LL))(v23, &v25) >= 0 && v25 )
    {
      v21 = 0LL;
      v10 = v23;
      sub_180008184((__int64 *)&v21);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, 0LL, &v21);
      v7 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 86, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v11);
LABEL_22:
        sub_180008184((__int64 *)&v21);
        goto LABEL_25;
      }
      v22 = 0LL;
      v12 = v21;
      sub_180008184(&v22);
      v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*v12)[16])(
              v12,
              &v22);
      v7 = v13;
      if ( v13 < 0 )
      {
        sub_1800E45D0((int)retaddr, 89, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
LABEL_21:
        sub_180008184(&v22);
        goto LABEL_22;
      }
      v24 = 0LL;
      v14 = v22;
      sub_180008184(&v24);
      v15 = sub_180400B20(string);
      v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, *v15, &v24);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 92;
LABEL_20:
        sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v16);
        sub_180008184(&v24);
        goto LABEL_21;
      }
      v18 = v24;
      sub_1800B37D4((__int64)string, (const WCHAR *)&v28);
      v16 = sub_1804F4A38((__int64)string[0], v18, v19);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 93;
        goto LABEL_20;
      }
      if ( a3 )
      {
        if ( (int)sub_18005756C(a3, 0x7FFFFFFFuLL, &v26) >= 0 )
        {
          if ( v26 )
          {
            v16 = sub_1804F58F0(v21, (const WCHAR *)L"alt", a3);
            v7 = v16;
            if ( v16 < 0 )
            {
              v17 = 98;
              goto LABEL_20;
            }
          }
        }
      }
      sub_180008184(&v24);
      sub_180008184(&v22);
      sub_180008184((__int64 *)&v21);
    }
    v7 = 0;
    goto LABEL_25;
  }
  sub_1800E45D0((int)retaddr, 77, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  return v7;
}
