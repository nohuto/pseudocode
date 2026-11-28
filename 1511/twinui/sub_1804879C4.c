/*
 * XREFs of sub_1804879C4 @ 0x1804879C4
 * Callers:
 *     sub_18045D62C @ 0x18045D62C (sub_18045D62C.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_1804879C4(LPVOID *a1, _QWORD *a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  const WCHAR *v27; // r9
  LPVOID *v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-38h]
  __int64 v32; // [rsp+20h] [rbp-38h]
  __int64 v33; // [rsp+20h] [rbp-38h]

  if ( a2[1] )
  {
    CoTaskMemFree(*a1);
    v10 = (const WCHAR *)a2[1];
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v10[v12] );
    result = sub_1800B2050(v9, v8, v10, v12, v31, a1);
    if ( (int)result >= 0 )
    {
      if ( a2[3] )
      {
        CoTaskMemFree(a1[1]);
        v16 = (const WCHAR *)a2[3];
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        result = sub_1800B2050(v15, v14, v16, v17, v32, a1 + 1);
      }
      else
      {
        result = 0LL;
      }
      if ( (int)result >= 0 )
      {
        CoTaskMemFree(a1[2]);
        v20 = -1LL;
        do
          ++v20;
        while ( a3[v20] );
        result = sub_1800B2050(v19, v18, a3, v20, v32, a1 + 2);
LABEL_24:
        if ( (int)result >= 0 )
        {
          v28 = a1 + 3;
          CoTaskMemFree(*v28);
          do
            ++v11;
          while ( a4[v11] );
          return sub_1800B2050(v30, v29, a4, v11, v33, v28);
        }
      }
    }
  }
  else
  {
    v11 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( a3[v21] );
    v22 = a2[5];
    v23 = v21 + 1;
    if ( v22 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( *(_WORD *)(v22 + 2 * v24) );
      v23 += v24;
    }
    CoTaskMemFree(a1[2]);
    result = sub_1800B2050(v26, v25, 0LL, v23, v31, a1 + 2);
    if ( (int)result >= 0 )
    {
      v27 = &pszDefault;
      if ( a2[5] )
        v27 = (const WCHAR *)a2[5];
      result = sub_18005C208((wchar_t *)a1[2], v23, L"%s%s", v27, a3);
      goto LABEL_24;
    }
  }
  return result;
}
