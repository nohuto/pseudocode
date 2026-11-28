/*
 * XREFs of sub_1805AAAE0 @ 0x1805AAAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 *     sub_1805AAEC0 @ 0x1805AAEC0 (sub_1805AAEC0.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 *     sub_1805AB638 @ 0x1805AB638 (sub_1805AB638.c)
 *     sub_1805ABA28 @ 0x1805ABA28 (sub_1805ABA28.c)
 */

void __fastcall sub_1805AAAE0(
        __int64 a1,
        const WCHAR *a2,
        int (__fastcall ***a3)(_QWORD, const IID *, _FILETIME *),
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        const WCHAR *a7)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  int v9; // r13d
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // esi
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r8d
  int v29; // r9d
  int v30; // eax
  int v31; // eax
  __int64 v32; // [rsp+20h] [rbp-D1h]
  __int64 v33; // [rsp+20h] [rbp-D1h]
  LPWSTR pszPath; // [rsp+30h] [rbp-C1h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-B9h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v37; // [rsp+48h] [rbp-A9h]
  unsigned int v38; // [rsp+50h] [rbp-A1h]
  LPCWCH lpString1; // [rsp+58h] [rbp-99h]
  int v40; // [rsp+60h] [rbp-91h]
  int v41; // [rsp+7Ch] [rbp-75h]
  _DWORD v42[4]; // [rsp+80h] [rbp-71h] BYREF
  _DWORD v43[20]; // [rsp+90h] [rbp-61h] BYREF

  v7 = a6;
  LODWORD(v8) = 0;
  v9 = -1;
  v38 = a4;
  v37 = a6;
  lpString1 = a7;
  pv = 0LL;
  pszPath = 0LL;
  if ( !a2 )
    goto LABEL_13;
  CoTaskMemFree(0LL);
  CoTaskMemFree(pv);
  v13 = SHELL32_909(a2, &pv, &pszPath);
  if ( v13 < 0 )
  {
    SystemTimeAsFileTime = 0LL;
    sub_180008184((__int64 *)&SystemTimeAsFileTime);
    if ( (**a3)(a3, &stru_180612478, &SystemTimeAsFileTime) >= 0
      && (int)sub_1805A138C(*(_QWORD *)&SystemTimeAsFileTime) < 0 )
    {
      CoTaskMemFree(pszPath);
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
      if ( (int)sub_1800B2050(v15, v14, a2, v16, v32, &pszPath) >= 0 )
      {
        PathRemoveBlanksW(pszPath);
        PathRemoveArgsW(pszPath);
        PathStripPathW(pszPath);
        CoTaskMemFree(pv);
        v19 = -1LL;
        do
          ++v19;
        while ( pszPath[v19] );
        v13 = sub_1800B2050(v18, v17, pszPath, v19, v32, &pv);
      }
    }
    sub_180008184((__int64 *)&SystemTimeAsFileTime);
    v7 = v37;
  }
  if ( v13 >= 0 )
  {
LABEL_13:
    if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 392LL))(v37, v38, v42) >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v8 = (SystemTimeAsFileTime.dwLowDateTime
          + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
          - ((unsigned __int64)v42[1] << 32)
          - v42[0])
         / 0x989680;
    }
    v21 = 0;
    v22 = 2;
    if ( !lpString1 || (int)sub_1805ABA28(lpString1) < 0 )
      goto LABEL_26;
    v21 = v41;
    if ( v40 == 11 )
    {
      v23 = 6LL;
    }
    else if ( v40 == 13 )
    {
      v23 = 5LL;
    }
    else
    {
      v20 = (unsigned int)(v40 - 14);
      if ( v40 != 14 )
      {
        if ( v40 == 21 )
          sub_1805AB638(v20, a5, (unsigned int)v8, v37);
        goto LABEL_26;
      }
      v23 = 4LL;
    }
    sub_1805AAEC0(a1, 2LL, v23);
LABEL_26:
    if ( a3 )
      v9 = sub_1805AB0BC(v20, a3);
    if ( !a2 )
    {
      CoTaskMemFree(pv);
      sub_1800B2050(v25, v24, &pszDefault, 0LL, v32, &pv);
      CoTaskMemFree(pszPath);
      sub_1800B2050(v27, v26, &pszDefault, 0LL, v33, &pszPath);
    }
    memset(v43, 0, sizeof(v43));
    v43[2] = v21;
    v43[0] = 16;
    v43[4] = 16;
    v43[6] = v9;
    v43[1] = 1;
    v43[5] = 1;
    sub_1801F2170((__int64)&v43[8], (const wchar_t *)pszPath);
    sub_1801F2170((__int64)&v43[12], (const wchar_t *)pv);
    v30 = *(_DWORD *)(a1 + 592) - v28;
    if ( v30 )
    {
      v31 = v30 - v28;
      if ( v31 )
      {
        if ( v31 != v28 )
          v22 = -1;
      }
      else
      {
        v22 = v28;
      }
    }
    else
    {
      v22 = 0;
    }
    v43[16] = v29;
    v43[17] = v28;
    v43[18] = v22;
    WinSqmAddToStreamEx(0LL, 8439LL, 5LL, v43, 0);
  }
  CoTaskMemFree(pszPath);
  CoTaskMemFree(pv);
}
