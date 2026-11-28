/*
 * XREFs of sub_180587F24 @ 0x180587F24
 * Callers:
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180588170 @ 0x180588170 (sub_180588170.c)
 *     sub_18058963C @ 0x18058963C (sub_18058963C.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 */

__int64 __fastcall sub_180587F24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        PCWSTR pszItem,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbx
  const WCHAR *v9; // r14
  __int64 v10; // rsi
  int v12; // edi
  __int64 v13; // r13
  int v14; // eax
  __int64 v15; // rcx
  WCHAR *v16; // r15
  __int64 v17; // rcx
  int v18; // ecx
  const WCHAR *v19; // r14
  __int64 v20; // r13
  __int64 v21; // rcx
  WCHAR *v22; // r15
  __int64 v23; // rcx
  int v24; // ecx
  LPVOID v26[2]; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v27[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h] BYREF
  int v29; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h]

  v28 = a1;
  v8 = 0LL;
  v9 = a4;
  v10 = 0LL;
  v29 = 0;
  v12 = 0;
  if ( !a4 )
    goto LABEL_13;
  v13 = a5;
  v14 = sub_18058AA34(a4);
  v12 = v14;
  v29 = v14;
  v15 = v14 + 0x80000000;
  if ( (v15 & 0x80000000) != 0 || v14 == -2147023728 )
  {
    v16 = (WCHAR *)pv;
    LODWORD(v28) = 0;
    v29 = sub_180588170(v15, a2, v9, pv, 2, &v28);
    v12 = v29;
    if ( v29 >= 0 )
    {
      v29 = sub_180588170(v17, a2, v9, v16, 1, &v28);
      v12 = v29;
      if ( v29 >= 0 && (_DWORD)v28 == 1 )
      {
        if ( v16 )
          v9 = v16;
        v29 = sub_18058963C(v18, (int)v27, (int)v26, (int)&v29, v9, v13, 0LL, 1);
        v12 = v29;
        if ( v29 >= 0 )
          v10 = 1LL;
      }
    }
    CoTaskMemFree(v16);
  }
  if ( v12 >= 0 )
  {
LABEL_13:
    v19 = pszItem;
    if ( pszItem )
    {
      v20 = a7;
      v12 = sub_18058AA34(pszItem);
      v29 = v12;
      if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147023728 )
      {
        v22 = (WCHAR *)pv;
        LODWORD(v28) = 0;
        v29 = sub_180588170(v21, a2, v19, pv, 2, &v28);
        v12 = v29;
        if ( v29 >= 0 )
        {
          v29 = sub_180588170(v23, a2, v19, v22, 1, &v28);
          v12 = v29;
          if ( v29 >= 0 && !(_DWORD)v28 )
          {
            if ( v22 )
              v19 = v22;
            v29 = sub_18058963C(v24, (int)&v27[v10], (int)&v26[v10], (int)&v29 + v10, v19, v20, a8, 0);
            v12 = v29;
            if ( v29 >= 0 )
              v10 = (unsigned int)(v10 + 1);
          }
        }
        CoTaskMemFree(v22);
      }
    }
  }
  if ( (_DWORD)v10 )
  {
    do
    {
      CoTaskMemFree(v26[v8]);
      CoTaskMemFree(v27[v8++]);
      --v10;
    }
    while ( v10 );
    return (unsigned int)v29;
  }
  return (unsigned int)v12;
}
