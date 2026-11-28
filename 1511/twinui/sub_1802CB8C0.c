/*
 * XREFs of sub_1802CB8C0 @ 0x1802CB8C0
 * Callers:
 *     sub_1802CBFD0 @ 0x1802CBFD0 (sub_1802CBFD0.c)
 * Callees:
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB8C0(__int64 a1)
{
  int v2; // ebx
  unsigned __int64 v3; // r15
  const WCHAR *v4; // r14
  __int64 v5; // rcx
  LPWSTR v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  const WCHAR *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPVOID *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-38h]
  LPWSTR pszPath; // [rsp+68h] [rbp+10h] BYREF

  v2 = sub_1805492D4(a1);
  if ( v2 >= 0 )
  {
    pszPath = 0LL;
    CoTaskMemFree(0LL);
    v2 = api_ms_win_shlwapi_ie_l1_1_0_572(*(_QWORD *)(a1 + 96), &pszPath);
    if ( v2 < 0 )
    {
LABEL_32:
      CoTaskMemFree(pszPath);
      return (unsigned int)v2;
    }
    if ( !*(_BYTE *)(a1 + 160) )
      PathRemoveBlanksW(pszPath);
    v3 = -1LL;
    v4 = pszPath;
    if ( pszPath && *pszPath )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( pszPath[v5] );
      v6 = &pszPath[v5];
      if ( v6 == pszPath )
      {
LABEL_13:
        if ( *v6 != 47 && *v6 != 92 )
          goto LABEL_26;
      }
      else
      {
        while ( *v6 != 47 )
        {
          if ( *v6 != 92 )
          {
            v6 = CharPrevW(v4, v6);
            if ( v6 != v4 )
              continue;
          }
          goto LABEL_13;
        }
      }
      if ( v6 + 1 - v4 != 2 || StrCmpNCW(v4, L"\\\\", 2) )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 168));
        v2 = sub_1800B2050(v15, v14, v4, v6 + 1 - v4, v22, (_QWORD *)(a1 + 168));
        if ( v2 >= 0 )
        {
          v9 = (_QWORD *)(a1 + 176);
          CoTaskMemFree(*(LPVOID *)(a1 + 176));
          v12 = -1LL;
          do
            ++v12;
          while ( v6[v12 + 1] );
          v13 = v6 + 1;
          goto LABEL_25;
        }
      }
      else
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 168));
        v2 = sub_1800B2050(v8, v7, v4, 1uLL, v22, (_QWORD *)(a1 + 168));
        if ( v2 >= 0 )
        {
          v9 = (_QWORD *)(a1 + 176);
          CoTaskMemFree(*(LPVOID *)(a1 + 176));
          v12 = -1LL;
          do
            ++v12;
          while ( v4[v12] );
          v13 = v4;
LABEL_25:
          v2 = sub_1800B2050(v11, v10, v13, v12, v22, v9);
        }
      }
    }
LABEL_26:
    if ( (unsigned __int8)sub_18005ACD8((_QWORD *)(a1 + 168)) )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 168));
      do
        ++v3;
      while ( pszPath[v3] );
      v2 = sub_1800B2050(v17, v16, pszPath, v3, v22, (_QWORD *)(a1 + 168));
    }
    v18 = (LPVOID *)(a1 + 176);
    if ( (unsigned __int8)sub_18005ACD8(v18) )
    {
      CoTaskMemFree(*v18);
      v2 = sub_1800B2050(v20, v19, &pszDefault, 0LL, v22, v18);
    }
    goto LABEL_32;
  }
  return (unsigned int)v2;
}
