/*
 * XREFs of sub_180588668 @ 0x180588668
 * Callers:
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_180586BD0 @ 0x180586BD0 (sub_180586BD0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_180589FBC @ 0x180589FBC (sub_180589FBC.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058A51C @ 0x18058A51C (sub_18058A51C.c)
 *     sub_18058A5C4 @ 0x18058A5C4 (sub_18058A5C4.c)
 */

__int64 __fastcall sub_180588668(
        __int64 a1,
        const wchar_t *a2,
        const WCHAR *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rdi
  _QWORD *v13; // rcx
  USHORT v14; // dx
  WCHAR *v15; // r9
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  *a5 = 0LL;
  *a6 = 0;
  *a7 = 100;
  sub_1800F83FC(&v20, a4);
  v23 = 21;
  v22 = xmmword_1805F5DC0;
  v9 = sub_1800F8508(&v20, &v22, (LARGE_INTEGER *)&v21);
  if ( v9 >= 0 )
  {
    v9 = sub_18058A5C4((__int64)v21, (__int64)a7);
    if ( v9 < 0 )
    {
      v9 = sub_18058A51C(a3);
      if ( v9 < 0 )
      {
        v13 = RequestContext;
        if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
          goto LABEL_21;
        v14 = 30;
        v15 = pszPath;
        goto LABEL_20;
      }
      if ( !PathIsRelativeW(pszPath) )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( pszPath[v16] );
        v9 = sub_1800B2050(v11, v10, pszPath, v16, v18, a5);
        goto LABEL_21;
      }
      v23 = 15;
      v22 = xmmword_1805F5DA8;
      v9 = sub_1800F8508(&v20, &v22, (LARGE_INTEGER *)pv);
      if ( v9 >= 0 )
      {
        v12 = pv[0];
        v9 = sub_18058A260(pv[0], pszPath, a5);
        if ( v9 < 0 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
          sub_180589FBC(*((_QWORD *)RequestContext + 2), (__int64)pszPath, v9);
        CoTaskMemFree(v12);
        goto LABEL_21;
      }
      v13 = RequestContext;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      {
        v14 = 29;
        v15 = (WCHAR *)a2;
LABEL_20:
        LODWORD(v18) = v9;
        sub_180229D34(v13[2], v14, &stru_1806D9AC0, (const wchar_t *)v15, v18);
      }
    }
LABEL_21:
    CoTaskMemFree(v21);
    goto LABEL_25;
  }
  if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
  {
    v19 = v9;
    sub_180229D34(*((_QWORD *)RequestContext + 2), 0x1Fu, &stru_1806D9AC0, a2, v19);
  }
LABEL_25:
  sub_1800F83B0(&v20);
  return (unsigned int)v9;
}
