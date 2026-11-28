/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18037DBE0
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18037E118 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18025BA5C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18037D548 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18037E2E0 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  IUnknown *v11; // rdi
  void **v13; // rsi
  unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // r14
  DWORD CurrentProcessId; // r13d
  unsigned __int16 v17; // cx
  int v18; // ebx
  unsigned int v19; // ecx
  unsigned __int64 v20; // r8
  unsigned __int16 *v21; // rdx
  unsigned int v22; // edi
  const unsigned __int16 *v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  char *v35; // rcx
  int v36; // esi
  int v37; // edi
  unsigned __int16 *NextParam; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v41; // r8
  DWORD v42; // eax
  HANDLE v43; // rax
  unsigned int v44; // ebx
  unsigned __int64 v45; // r8
  LPITEMIDLIST v46; // rdx
  LPITEMIDLIST v47; // rcx
  IUnknown v48; // rax
  LPITEMIDLIST v49; // rcx
  __int64 v50; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v51; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v53; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v56; // [rsp+70h] [rbp-98h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h]
  __int64 v58; // [rsp+80h] [rbp-88h]
  unsigned __int16 v59[264]; // [rsp+88h] [rbp-80h] BYREF

  v11 = punk;
  v13 = a10;
  v14 = 0LL;
  v15 = a2;
  *a11 = 0LL;
  CurrentProcessId = 0;
  v17 = *a2;
  v18 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( v17 )
  {
    while ( 1 )
    {
      if ( v18 < 0 )
        goto LABEL_60;
      if ( v17 == 37 )
      {
        v19 = *++v15;
        if ( v19 > 0x57 )
        {
          v27 = v19 - 100;
          if ( !v27 )
          {
LABEL_88:
            v48.lpVtbl = v11->lpVtbl;
            ppidl = 0LL;
            v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, const unsigned __int16 *))v48.lpVtbl[1].Release)(
                    v11,
                    2147647488LL,
                    &ppidl,
                    a4);
            if ( v18 >= 0 )
            {
              v46 = ppidl;
              v45 = -1LL;
              do
                ++v45;
              while ( *(&ppidl->mkid.cb + v45) );
              goto LABEL_83;
            }
LABEL_84:
            v47 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v47);
            goto LABEL_56;
          }
          v28 = v27 - 4;
          if ( !v28 )
            goto LABEL_85;
          v29 = v28 - 1;
          if ( !v29 )
          {
LABEL_75:
            ppidl = 0LL;
            v18 = SHGetIDListFromObject(v11, &ppidl);
            if ( v18 >= 0 )
            {
              if ( !CurrentProcessId )
                CurrentProcessId = GetCurrentProcessId();
              if ( !*v13 )
              {
                v42 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ppidl, 0LL);
                v43 = SHAllocShared(ppidl, v42, CurrentProcessId);
                *v13 = v43;
                if ( !v43 )
                {
                  v49 = ppidl;
                  ppidl = 0LL;
                  CoTaskMemFree(v49);
                  v18 = -2147024882;
                  goto LABEL_60;
                }
              }
              v44 = *(_DWORD *)v13;
              LODWORD(v50) = GetCurrentProcessId();
              StringCchPrintfW(v59, 260LL, L":%ld:%ld", v44, v50);
              v45 = -1LL;
              do
                ++v45;
              while ( v59[v45] );
              v46 = (LPITEMIDLIST)v59;
LABEL_83:
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v53,
                      (char *)v46,
                      v45);
            }
            goto LABEL_84;
          }
          v30 = v29 - 3;
          if ( !v30 )
          {
LABEL_70:
            if ( !a1 || !*a1 )
            {
LABEL_26:
              v18 = -2147023741;
              goto LABEL_56;
            }
            v20 = -1LL;
            do
              ++v20;
            while ( a1[v20] );
            goto LABEL_24;
          }
          v31 = v30 - 7;
          if ( !v31 )
          {
LABEL_67:
            StringCchPrintfW(v59, 260LL, L"%ld", 5LL);
            v20 = -1LL;
            do
              ++v20;
            while ( v59[v20] );
            goto LABEL_69;
          }
          v32 = v31 - 2;
          if ( !v32 )
          {
LABEL_62:
            v56 = 0LL;
            v57 = 0LL;
            v58 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
            v57 = -1LL;
            v58 = -1LL;
            if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v11, &v56) >= 0 )
            {
              v41 = -1LL;
              do
                ++v41;
              while ( v56[v41] );
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v53,
                      (char *)v56,
                      v41);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
            goto LABEL_56;
          }
          v33 = v32 - 1;
          if ( !v33 )
            goto LABEL_32;
          v34 = v33 - 1;
          if ( !v34 )
            goto LABEL_26;
          if ( v34 == 7 )
          {
            if ( (unsigned __int16)(*++v15 - 50) <= 7u )
            {
              v35 = (char *)&pszPath;
              v36 = *v15 - 48;
              v37 = 2;
              if ( v36 <= 2 )
              {
LABEL_51:
                v39 = -1LL;
                do
                  ++v39;
                while ( *(_WORD *)&v35[2 * v39] );
                v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v53,
                        v35,
                        v39);
              }
              else
              {
                while ( v35 )
                {
                  NextParam = _GetNextParam((const unsigned __int16 *)v35, 0LL);
                  ++v37;
                  v35 = (char *)NextParam;
                  if ( v37 >= v36 )
                  {
                    if ( !NextParam )
                      break;
                    goto LABEL_51;
                  }
                }
              }
              v13 = a10;
              goto LABEL_55;
            }
            v15 -= 2;
          }
        }
        else
        {
          if ( v19 == 87 )
            goto LABEL_26;
          if ( *v15 > 0x49u )
          {
            v24 = v19 - 76;
            if ( !v24 )
              goto LABEL_70;
            v25 = v24 - 7;
            if ( !v25 )
              goto LABEL_67;
            v26 = v25 - 2;
            if ( !v26 )
              goto LABEL_62;
            if ( v26 == 1 )
            {
LABEL_32:
              if ( !a1 || !*a1 )
                goto LABEL_26;
              v20 = -1LL;
              do
                ++v20;
              while ( a1[v20] );
              goto LABEL_24;
            }
          }
          else
          {
            if ( v19 == 73 )
              goto LABEL_75;
            if ( v19 == 42 )
            {
              v20 = 0LL;
              v21 = (unsigned __int16 *)&pszPath;
              goto LABEL_25;
            }
            if ( *v15 > 0x2Fu )
            {
              if ( *v15 <= 0x31u )
              {
                if ( !a1 || !*a1 )
                  goto LABEL_26;
                v20 = -1LL;
                do
                  ++v20;
                while ( a1[v20] );
LABEL_24:
                v21 = a1;
                goto LABEL_25;
              }
              if ( *v15 <= 0x39u )
              {
                v22 = v19 - 50;
                v23 = &pszPath;
                while ( v22 )
                {
                  v23 = _GetNextParam(v23, 0LL);
                  --v22;
                  if ( !v23 )
                    goto LABEL_55;
                }
                _GetNextParam(v23, &v51);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v53,
                  (__int64)v51);
LABEL_55:
                v11 = punk;
                goto LABEL_56;
              }
              if ( v19 == 68 )
                goto LABEL_88;
              if ( v19 == 72 )
              {
LABEL_85:
                StringCchPrintfW(v59, 260LL, L"%X", 0LL);
                v20 = -1LL;
                do
                  ++v20;
                while ( v59[v20] );
LABEL_69:
                v21 = v59;
                goto LABEL_25;
              }
            }
          }
        }
      }
      v20 = 1LL;
      v21 = (unsigned __int16 *)v15;
LABEL_25:
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v53,
              (char *)v21,
              v20);
LABEL_56:
      v17 = *++v15;
      if ( !*v15 )
      {
        if ( v18 < 0 )
          goto LABEL_60;
        v14 = v53;
        break;
      }
    }
  }
  v53 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  *a11 = v14;
LABEL_60:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
  return (unsigned int)v18;
}
