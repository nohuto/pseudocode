/*
 * XREFs of sub_1803CA3A4 @ 0x1803CA3A4
 * Callers:
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 */

__int64 __fastcall sub_1803CA3A4(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int v5; // edx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // rbx
  int v15; // r14d
  size_t v16; // rax
  WCHAR *v17; // rax
  BYTE *v18; // rsi
  __int64 v19; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v24; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h] BYREF
  int v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  _OWORD v36[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v37[528]; // [rsp+110h] [rbp+10h] BYREF

  v32 = 2;
  v31 = xmmword_1806B3140;
  *a3 = 0;
  v6 = sub_18004DC38(a2, &v31, &v24);
  v29 = 0LL;
  v30 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  if ( v6 >= 0 )
  {
    v32 = 2;
    v31 = xmmword_18060BF00;
    sub_1800C57DC((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    v6 = sub_18004DB8C(a2, &v31, &v28);
    v7 = v28;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( v6 >= 0 )
  {
    v36[0] = xmmword_1806A9850;
    v36[1] = xmmword_18063D460;
    v36[2] = stru_180602B30;
    sub_1805533B0((unsigned int)v37, v5, (unsigned int)v36, 3, v7);
    v6 = sub_1800C58B0((__int64)&v25, (__int64)v37, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 && (!v25 || !*v25) )
      v6 = sub_18004C518((__int64)&v25, &v28);
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( v6 >= 0 )
  {
    v32 = 100;
    v31 = xmmword_18063C968;
    sub_1800C57DC((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v6 = sub_18004DB8C(a2, &v31, &v33);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      if ( v33 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)(v33 + 2 * v8) );
      }
      sub_1800C5BEC(&v25);
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(v28 + 2 * v10) );
      lpSrcStr = 0LL;
      v11 = v9 + v10 + v26 + 61;
      CoTaskMemFree(0LL);
      v6 = sub_1800B2050(v13, v12, 0LL, v11, (__int64)lpDestStr, &lpSrcStr);
      CoTaskMemFree(0LL);
      v14 = (WCHAR *)lpSrcStr;
      if ( v6 >= 0 )
      {
        if ( sub_18004C550(&v25) )
          v6 = sub_18004C07C(v14, v11, (__int64)v25);
        if ( v6 >= 0 )
        {
          if ( v33 )
            v6 = sub_18024DB1C(v14, v11, v33);
          if ( v6 >= 0 )
            v6 = sub_18024DB1C(v14, v11, (__int64)L"Do not prehash links.  This should only be done by the user.");
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( v6 >= 0 )
      {
        lpSrcStr = 0LL;
        v6 = sub_18005756C(v14, v11, &lpSrcStr);
        if ( v6 >= 0 )
        {
          v15 = (int)lpSrcStr;
          v16 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v16 = -1LL;
          v17 = (WCHAR *)operator new(v16, (const struct std::nothrow_t *)&unk_1805F6980);
          v18 = (BYTE *)v17;
          if ( v17 )
          {
            if ( LCMapStringEx(&pszDefault, 0x100u, v14, v15 + 1, v17, v15 + 1, 0LL, 0LL, 0LL)
              || (v6 = sub_1800B1F90(), v6 >= 0) )
            {
              v6 = HashData(v18, 2 * v15, pbHash, 4u);
            }
            operator delete(v18);
            if ( v6 >= 0 )
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_180246D20(v19, &stru_18065BA80, *(int *)pbHash, (const wchar_t *)v14);
              if ( v24 == *(_DWORD *)pbHash )
              {
                v6 = 0;
                *a3 = v24;
              }
              else
              {
                v6 = -2147467259;
              }
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
      CoTaskMemFree(v14);
    }
  }
  sub_1800C57DC((__int64)&v33);
  sub_1800C57DC((__int64)&v25);
  sub_1800C57DC((__int64)&v28);
  return (unsigned int)v6;
}
