/*
 * XREFs of sub_18041C97C @ 0x18041C97C
 * Callers:
 *     sub_18040B26C @ 0x18040B26C (sub_18040B26C.c)
 *     sub_18040B350 @ 0x18040B350 (sub_18040B350.c)
 *     sub_180466400 @ 0x180466400 (sub_180466400.c)
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180416D84 @ 0x180416D84 (sub_180416D84.c)
 *     sub_180571A24 @ 0x180571A24 (sub_180571A24.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 *     sub_18057F124 @ 0x18057F124 (sub_18057F124.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18041C97C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // esi
  void *v7; // rbx
  unsigned __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // eax
  void *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  const WCHAR *v17; // r8
  __int64 v18; // rcx
  void *v19; // rax
  LPVOID v20; // rax
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // r14
  __int64 v26; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  void *v28; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v29; // [rsp+48h] [rbp-C0h] BYREF
  DWORD dwSize[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-98h]
  WCHAR ExeName[264]; // [rsp+78h] [rbp-90h] BYREF

  v34 = -2LL;
  if ( *(_BYTE *)(a1 + 56) )
    return 0;
  *(_BYTE *)(a1 + 56) = 1;
  v28 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v31 = 0LL;
  v8 = -1LL;
  if ( a2 )
  {
    CoTaskMemFree(0LL);
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v12 = sub_1800B2050(v10, v9, a2, v11, v26, &v28);
  }
  else
  {
    CoTaskMemFree(0LL);
    v12 = sub_1800B301C(&v28);
  }
  v6 = v12;
  v13 = v28;
  if ( v12 >= 0 )
  {
    CoTaskMemFree(0LL);
    v6 = sub_1800B3BC0((__int64)v13, &v29, 0LL);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(0LL);
      if ( a3 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( a3[v16] );
        v17 = a3;
      }
      else
      {
        v6 = sub_18057F124(&pv);
        if ( v6 >= 0 )
          goto LABEL_19;
        if ( !(unsigned __int8)sub_180571A24(v13) )
        {
LABEL_18:
          if ( v6 < 0 )
          {
LABEL_20:
            v7 = pv;
            goto LABEL_21;
          }
LABEL_19:
          v6 = sub_180416D84(v18, &v31);
          goto LABEL_20;
        }
        CoTaskMemFree(pv);
        v16 = 28LL;
        v17 = (const WCHAR *)L"DefaultBrowser_NOPUBLISHERID";
      }
      v6 = sub_1800B2050(v15, v14, v17, v16, v26, &pv);
      goto LABEL_18;
    }
  }
LABEL_21:
  v33 = 0LL;
  v32 = 0LL;
  if ( v6 < 0 )
  {
    dwSize[0] = 260;
    v6 = sub_18057EA74(ExeName, dwSize);
    if ( v6 >= 0 )
    {
      v24 = (_QWORD *)(a1 + 40);
      do
        ++v8;
      while ( ExeName[v8] );
      v6 = sub_1800B2050(v23, v22, ExeName, v8, v26, v24);
    }
  }
  else
  {
    v19 = v7;
    v7 = 0LL;
    pv = 0LL;
    *(_QWORD *)a1 = v19;
    v20 = v29;
    v29 = 0LL;
    *(_QWORD *)(a1 + 8) = v20;
    v33 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    v21 = v13;
    v13 = 0LL;
    v28 = 0LL;
    *(_QWORD *)(a1 + 24) = v21;
    v32 = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 48) = v31;
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(v7);
  CoTaskMemFree(v29);
  CoTaskMemFree(v13);
  return (unsigned int)v6;
}
