/*
 * XREFs of sub_180547308 @ 0x180547308
 * Callers:
 *     sub_180547154 @ 0x180547154 (sub_180547154.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058A51C @ 0x18058A51C (sub_18058A51C.c)
 *     sub_18058A5C4 @ 0x18058A5C4 (sub_18058A5C4.c)
 */

__int64 __fastcall sub_180547308(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        const WCHAR *a2,
        _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v21; // [rsp+A8h] [rbp-58h] BYREF
  int v22; // [rsp+B8h] [rbp-48h]
  __int128 v23; // [rsp+BCh] [rbp-44h]
  int v24; // [rsp+CCh] [rbp-34h]
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  sub_1800F83FC(&v11, 0LL);
  v22 = 15;
  v21 = xmmword_1805F5DA8;
  v24 = 21;
  v23 = xmmword_1805F5DC0;
  v6 = sub_1800F8448((__int64)&v11, a1, 8u, (__int64)&v21, 2u);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v18 = xmmword_1805F5DC0;
    v9 = 0LL;
    v10 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v19 = 21;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)sub_1800F8508(&v11, &v18, (LARGE_INTEGER *)&v15) >= 0 )
    {
      sub_1800C57DC((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      v6 = sub_18058A5C4(v15, (__int64)&v20);
      if ( v6 >= 0 )
        goto LABEL_10;
    }
    v6 = sub_18058A51C(a2);
    if ( v6 >= 0 )
    {
      if ( PathIsRelativeW(pszPath) )
      {
        v12.QuadPart = 0LL;
        v18 = xmmword_1805F5DA8;
        v13 = 0LL;
        v14 = 0LL;
        v19 = 15;
        sub_1800C57DC((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        v6 = sub_1800F8508(&v11, &v18, &v12);
        if ( v6 >= 0 )
        {
          sub_1800C57DC((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18058A260)(
                 (LARGE_INTEGER)v12.QuadPart,
                 pszPath,
                 &v8);
        }
        sub_1800C57DC((__int64)&v12);
      }
      if ( v6 >= 0 )
      {
LABEL_10:
        *a3 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
      }
    }
    sub_1800C57DC((__int64)&v15);
    sub_1800C57DC((__int64)&v8);
  }
  sub_1800F83B0(&v11);
  return (unsigned int)v6;
}
