/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180279660
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1803B2AF0 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021F4CC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180279320 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18027A9AC (-_GetNextParam@@YAPEAGPEBGPEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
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
  const unsigned __int16 *v12; // r14
  void **v13; // rsi
  DWORD CurrentProcessId; // r13d
  int v16; // ebx
  unsigned __int16 v17; // ax
  unsigned int v18; // ecx
  unsigned __int64 v19; // r8
  unsigned __int16 *v20; // rdx
  unsigned int v21; // edi
  const WCHAR *v22; // rax
  unsigned int v23; // ecx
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
  char *v34; // rcx
  int v35; // edi
  int v36; // esi
  __int64 NextParam; // rax
  unsigned __int64 v38; // r8
  unsigned __int64 v40; // r8
  DWORD v41; // eax
  HANDLE v42; // rax
  unsigned int v43; // ebx
  unsigned __int64 v44; // r8
  LPITEMIDLIST v45; // rdx
  LPITEMIDLIST v46; // rcx
  IUnknown v47; // rax
  LPITEMIDLIST v48; // rcx
  __int64 v49; // [rsp+28h] [rbp-E0h]
  __int64 v50[3]; // [rsp+40h] [rbp-C8h] BYREF
  void **v51; // [rsp+58h] [rbp-B0h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v53; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+70h] [rbp-98h]
  __int64 v55; // [rsp+78h] [rbp-90h]
  unsigned __int16 v56[264]; // [rsp+88h] [rbp-80h] BYREF

  v11 = punk;
  v12 = a2;
  v13 = a10;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v16 = 0;
  v17 = *a2;
  v51 = a10;
  memset(v50, 0, sizeof(v50));
  if ( v17 )
  {
    while ( 1 )
    {
      if ( v16 < 0 )
        goto LABEL_59;
      if ( v17 == 37 )
      {
        v18 = *++v12;
        if ( v18 > 0x57 )
        {
          v26 = v18 - 100;
          if ( !v26 )
          {
LABEL_87:
            v47.lpVtbl = v11->lpVtbl;
            ppidl = 0LL;
            v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, const unsigned __int16 *))v47.lpVtbl[1].Release)(
                    v11,
                    2147647488LL,
                    &ppidl,
                    a4);
            if ( v16 >= 0 )
            {
              v45 = ppidl;
              v44 = -1LL;
              do
                ++v44;
              while ( *(&ppidl->mkid.cb + v44) );
              goto LABEL_82;
            }
LABEL_83:
            v46 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v46);
            goto LABEL_56;
          }
          v27 = v26 - 4;
          if ( !v27 )
            goto LABEL_84;
          v28 = v27 - 1;
          if ( !v28 )
          {
LABEL_74:
            ppidl = 0LL;
            v16 = SHGetIDListFromObject(v11, &ppidl);
            if ( v16 >= 0 )
            {
              if ( !CurrentProcessId )
                CurrentProcessId = GetCurrentProcessId();
              if ( !*v13 )
              {
                v41 = ILGetSizeAndDepth(ppidl, 0LL);
                v42 = SHAllocShared(ppidl, v41, CurrentProcessId);
                *v13 = v42;
                if ( !v42 )
                {
                  v48 = ppidl;
                  ppidl = 0LL;
                  CoTaskMemFree(v48);
                  v16 = -2147024882;
                  goto LABEL_59;
                }
              }
              v43 = *(_DWORD *)v13;
              LODWORD(v49) = GetCurrentProcessId();
              StringCchPrintfW(v56, 260LL, L":%ld:%ld", v43, v49);
              v44 = -1LL;
              do
                ++v44;
              while ( v56[v44] );
              v45 = (LPITEMIDLIST)v56;
LABEL_82:
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      v50,
                      (char *)v45,
                      v44);
            }
            goto LABEL_83;
          }
          v29 = v28 - 3;
          if ( !v29 )
          {
LABEL_69:
            if ( !a1 || !*a1 )
            {
LABEL_26:
              v16 = -2147023741;
              goto LABEL_56;
            }
            v19 = -1LL;
            do
              ++v19;
            while ( a1[v19] );
            goto LABEL_24;
          }
          v30 = v29 - 7;
          if ( !v30 )
          {
LABEL_66:
            StringCchPrintfW(v56, 260LL, L"%ld", 5LL);
            v19 = -1LL;
            do
              ++v19;
            while ( v56[v19] );
            goto LABEL_68;
          }
          v31 = v30 - 2;
          if ( !v31 )
          {
LABEL_61:
            v53 = 0LL;
            v54 = 0LL;
            v55 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
            v54 = -1LL;
            v55 = -1LL;
            if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v11, &v53) >= 0 )
            {
              v40 = -1LL;
              do
                ++v40;
              while ( v53[v40] );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      v50,
                      (char *)v53,
                      v40);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
            goto LABEL_56;
          }
          v32 = v31 - 1;
          if ( !v32 )
            goto LABEL_32;
          v33 = v32 - 1;
          if ( !v33 )
            goto LABEL_26;
          if ( v33 == 7 )
          {
            if ( (unsigned __int16)(*++v12 - 50) <= 7u )
            {
              v34 = (char *)&pvParam;
              v35 = 2;
              v36 = *v12 - 48;
              if ( v36 <= 2 )
              {
LABEL_51:
                v38 = -1LL;
                do
                  ++v38;
                while ( *(_WORD *)&v34[2 * v38] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        v50,
                        v34,
                        v38);
              }
              else
              {
                while ( v34 )
                {
                  NextParam = _GetNextParam(v34, 0LL, 0LL, a4);
                  ++v35;
                  v34 = (char *)NextParam;
                  if ( v35 >= v36 )
                  {
                    if ( !NextParam )
                      break;
                    goto LABEL_51;
                  }
                }
              }
              v13 = v51;
              goto LABEL_55;
            }
            v12 -= 2;
          }
        }
        else
        {
          if ( v18 == 87 )
            goto LABEL_26;
          if ( *v12 > 0x49u )
          {
            v23 = v18 - 76;
            if ( !v23 )
              goto LABEL_69;
            v24 = v23 - 7;
            if ( !v24 )
              goto LABEL_66;
            v25 = v24 - 2;
            if ( !v25 )
              goto LABEL_61;
            if ( v25 == 1 )
            {
LABEL_32:
              if ( !a1 || !*a1 )
                goto LABEL_26;
              v19 = -1LL;
              do
                ++v19;
              while ( a1[v19] );
              goto LABEL_24;
            }
          }
          else
          {
            if ( v18 == 73 )
              goto LABEL_74;
            if ( v18 == 42 )
            {
              v19 = 0LL;
              v20 = (unsigned __int16 *)&pvParam;
              goto LABEL_25;
            }
            if ( *v12 > 0x2Fu )
            {
              if ( *v12 <= 0x31u )
              {
                if ( !a1 || !*a1 )
                  goto LABEL_26;
                v19 = -1LL;
                do
                  ++v19;
                while ( a1[v19] );
LABEL_24:
                v20 = a1;
                goto LABEL_25;
              }
              if ( *v12 <= 0x39u )
              {
                v21 = v18 - 50;
                v22 = &pvParam;
                while ( v21 )
                {
                  v22 = (const WCHAR *)_GetNextParam(v22, 0LL, 0LL, a4);
                  --v21;
                  if ( !v22 )
                    goto LABEL_55;
                }
                _GetNextParam(v22, v50, 0LL, a4);
LABEL_55:
                v11 = punk;
                goto LABEL_56;
              }
              if ( v18 == 68 )
                goto LABEL_87;
              if ( v18 == 72 )
              {
LABEL_84:
                StringCchPrintfW(v56, 260LL, L"%X", 0LL);
                v19 = -1LL;
                do
                  ++v19;
                while ( v56[v19] );
LABEL_68:
                v20 = v56;
                goto LABEL_25;
              }
            }
          }
        }
      }
      v19 = 1LL;
      v20 = (unsigned __int16 *)v12;
LABEL_25:
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              v50,
              (char *)v20,
              v19);
LABEL_56:
      v17 = *++v12;
      if ( !*v12 )
      {
        if ( v16 < 0 )
          goto LABEL_59;
        break;
      }
    }
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
          v50,
          a11);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v50);
  return (unsigned int)v16;
}
