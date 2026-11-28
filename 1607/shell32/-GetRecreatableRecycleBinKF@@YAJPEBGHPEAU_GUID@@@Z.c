/*
 * XREFs of ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18014ECA8
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1800AF368 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRecreatableRecycleBinKF(LPCWCH lpString1, int a2, struct _GUID *a3)
{
  int v3; // r14d
  HRESULT v5; // esi
  int v6; // edi
  unsigned __int16 *v7; // r15
  unsigned int v8; // r13d
  __int64 v9; // rbx
  const WCHAR *v10; // rax
  char v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  int v15; // eax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rcx
  int v19; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v22; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  struct IKnownFolder *v26; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-88h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = a2;
  v5 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v27);
  if ( v5 < 0 )
    goto LABEL_29;
  v6 = 1;
  v7 = 0LL;
  v19 = 1;
  v5 = -2147024893;
  v8 = 0;
  while ( v8 < v27 )
  {
    ppszPath = 0LL;
    v9 = 16LL * v8;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)pv + v9), 0x4000u, 0LL, &ppszPath) >= 0 )
    {
      if ( v3 )
      {
        v15 = PathComparePaths(ppszPath, lpString1) & 2;
      }
      else
      {
        v10 = ppszPath;
        v11 = 1;
        if ( ((unsigned __int64)ppszPath & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
LABEL_8:
          v12 = -1LL;
          do
            ++v12;
          while ( v10[v12] );
          if ( v12 && v10[v12 - 1] == 92 )
            --v12;
          v13 = -1LL;
          do
            ++v13;
          while ( lpString1[v13] );
          if ( v13 && lpString1[v13 - 1] == 92 )
            --v13;
          if ( v12 <= v13 )
          {
            v14 = v13;
            if ( lpString1[v12] == 92 )
              v14 = v12;
            if ( v14 == v12 && CompareStringOrdinal(lpString1, v14, v10, v12, 1) == 2 )
            {
              if ( v12 < v13 )
              {
                v11 = 8;
                v17 = &lpString1[v12 + 1];
                v18 = &lpString1[v13];
                while ( v17 < v18 && *v17 != 92 )
                  ++v17;
                v9 = 16LL * v8;
                v6 = v19;
                if ( v17 >= v18 )
                  v11 = 12;
                goto LABEL_23;
              }
              v11 = 2;
            }
          }
          v6 = v19;
          v9 = 16LL * v8;
          goto LABEL_23;
        }
        if ( SHGetFolderPathW(0LL, (unsigned int)ppszPath | 0x4000, 0LL, 0, pszPath) >= 0 )
        {
          v10 = pszPath;
          goto LABEL_8;
        }
LABEL_23:
        if ( (v11 & 0xA) != 0 && (!v7 || (PathComparePaths(v7, ppszPath) & 8) != 0) )
        {
LABEL_46:
          if ( (*(int (__fastcall **)(void *, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 (char *)pv + v9,
                 &v26) >= 0 )
          {
            if ( (unsigned int)IsRecycleBinKnownFolder(v26, (LPCWSTR *)&v22) )
            {
              v5 = 0;
              *a3 = *(struct _GUID *)((char *)pv + v9);
              CoTaskMemFree(v7);
              v7 = v22;
            }
            if ( v5 >= 0 || a2 )
            {
              v6 = 0;
              v19 = 0;
            }
            ((void (__fastcall *)(struct IKnownFolder *))v26->lpVtbl->Release)(v26);
          }
          goto LABEL_26;
        }
        v15 = 0;
      }
      if ( v15 )
        goto LABEL_46;
LABEL_26:
      CoTaskMemFree(ppszPath);
      v3 = a2;
    }
    ++v8;
    if ( !v6 )
      break;
  }
  CoTaskMemFree(v7);
  CoTaskMemFree(pv);
LABEL_29:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
