/*
 * XREFs of sub_18026887C @ 0x18026887C
 * Callers:
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 *     sub_18026DF54 @ 0x18026DF54 (sub_18026DF54.c)
 *     sub_18026E288 @ 0x18026E288 (sub_18026E288.c)
 *     sub_18026E558 @ 0x18026E558 (sub_18026E558.c)
 *     sub_180271B20 @ 0x180271B20 (sub_180271B20.c)
 *     sub_180271CC0 @ 0x180271CC0 (sub_180271CC0.c)
 *     sub_180271FA0 @ 0x180271FA0 (sub_180271FA0.c)
 *     sub_180272570 @ 0x180272570 (sub_180272570.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180266148 @ 0x180266148 (sub_180266148.c)
 *     sub_180266728 @ 0x180266728 (sub_180266728.c)
 *     sub_180266880 @ 0x180266880 (sub_180266880.c)
 *     sub_180266AC0 @ 0x180266AC0 (sub_180266AC0.c)
 *     sub_180266C18 @ 0x180266C18 (sub_180266C18.c)
 *     sub_180266D70 @ 0x180266D70 (sub_180266D70.c)
 *     sub_180266EC8 @ 0x180266EC8 (sub_180266EC8.c)
 */

__int64 __fastcall sub_18026887C(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown *a8,
        IAgileReference *a9,
        _QWORD *a10)
{
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v16; // [rsp+50h] [rbp-49h] BYREF
  __int64 v17; // [rsp+58h] [rbp-41h] BYREF
  __int64 v18; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+68h] [rbp-31h] BYREF
  __int64 v20; // [rsp+70h] [rbp-29h] BYREF
  IAgileReference *v21; // [rsp+78h] [rbp-21h] BYREF
  IUnknown *v22; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+88h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+Fh]

  v16 = a5;
  v23 = a6;
  v19 = a7;
  v22 = a8;
  v21 = a9;
  v20 = a2;
  v18 = a3;
  v17 = a4;
  if ( !a1 )
    return sub_180266728(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  v10 = a1 - 1;
  if ( !v10 )
    return sub_180266AC0(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  v11 = v10 - 1;
  if ( !v11 )
    return sub_180266880(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  v12 = v11 - 2;
  if ( !v12 )
    return sub_180266C18(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  v13 = v12 - 1;
  if ( !v13 )
    return sub_180266D70(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  v14 = v13 - 1;
  if ( !v14 )
    return sub_180266148(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  if ( v14 == 1 )
  {
    v25 = 0LL;
    sub_1800AD4D8(&hstringHeader, &pszDefault, 1u, 0);
    v16 = v25;
    return sub_180266EC8(a10, &v20, &v18, &v17, &v16, &v23, &v19, &v22, &v21);
  }
  else
  {
    *a10 = 0LL;
    return 2147942487LL;
  }
}
