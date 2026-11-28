/*
 * XREFs of sub_18058B500 @ 0x18058B500
 * Callers:
 *     sub_180390B7C @ 0x180390B7C (sub_180390B7C.c)
 *     sub_180390EE0 @ 0x180390EE0 (sub_180390EE0.c)
 *     sub_1805889D4 @ 0x1805889D4 (sub_1805889D4.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_18058B2E4 @ 0x18058B2E4 (sub_18058B2E4.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 */

__int64 __fastcall sub_18058B500(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v6; // ebx
  void *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  void *v11; // [rsp+38h] [rbp-10h] BYREF
  LPVOID v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h]
  int v14; // [rsp+80h] [rbp+38h]
  int v15; // [rsp+88h] [rbp+40h] BYREF

  v14 = a3;
  v13 = a2;
  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a1 + 144LL))(a1, &xmmword_18063B090, &v15);
  if ( v6 >= 0 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      v6 = sub_18058B500(a1, v13, 2LL, &v12);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v12 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, void **))(*(_QWORD *)a1 + 136LL))(
                 a1,
                 &xmmword_1805F5DD8,
                 &v11);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &xmmword_1805F7290,
                   &pv) >= 0
              || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                         a1,
                         &stru_1805F66C0,
                         &pv),
                  v6 >= 0) )
            {
              v6 = sub_18058B2E4((__int64)v11, (const WCHAR *)pv, a4);
              CoTaskMemFree(pv);
            }
            v7 = v11;
LABEL_19:
            CoTaskMemFree(v7);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (v14 & 2)) | (4 * (v14 & 1))) & (unsigned __int8)v15) != 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(a1, &xmmword_1805F7290, &v12) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &stru_1805F66C0,
                   &v12),
            v6 >= 0) )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)v13 + 40LL))(
               v13,
               0LL,
               v12,
               615198LL,
               a4);
        if ( v6 < 0 )
        {
          if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
          {
            LODWORD(v9) = v6;
            sub_180229D34(*((_QWORD *)RequestContext + 2), 0xAu, &stru_1806D9BC8, (const wchar_t *)v12, v9);
          }
          *a4 = 0;
        }
        v7 = v12;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v6;
}
