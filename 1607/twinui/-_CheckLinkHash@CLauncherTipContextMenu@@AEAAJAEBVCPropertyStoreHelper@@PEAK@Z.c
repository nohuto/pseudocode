/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x180402D38
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18040285C (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18015BA2C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qz @ 0x180315E0C (Template_qz.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803EA9CC (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x180576E54 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  int v5; // edx
  int As; // edi
  unsigned __int16 *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v15; // rbx
  int v16; // r14d
  size_t v17; // rax
  WCHAR *v18; // rax
  BYTE *v19; // rsi
  __int64 v20; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  PROPERTYKEY v32; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v33; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  int v36[4]; // [rsp+D8h] [rbp-28h] BYREF
  GUID v37; // [rsp+E8h] [rbp-18h]
  GUID v38; // [rsp+F8h] [rbp-8h]
  int v39[132]; // [rsp+110h] [rbp+10h] BYREF

  v32.pid = 2;
  v32.fmtid = (GUID)PKEY_Winx_Hash;
  *a3 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64 *)a2, (__int128 *)&v32, &v25);
  v30 = 0LL;
  v31 = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  if ( As >= 0 )
  {
    v32 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v32, &v29);
    v7 = v29;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( As >= 0 )
  {
    *(GUID *)v36 = FOLDERID_ProgramFiles;
    v37 = FOLDERID_System;
    v38 = FOLDERID_Windows;
    EncodeRelativePath((int)v39, v5, (int)v36, 3, v7);
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v26,
           (__int64)v39,
           0xFFFFFFFFFFFFFFFFuLL,
           v8);
    if ( As >= 0 && (!v26 || !*v26) )
      As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)&v26,
             &v29);
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( As >= 0 )
  {
    v32 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v32, &v33);
    if ( As == -2147023728 )
      As = 0;
    if ( As >= 0 )
    {
      if ( v33 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v33[v9] );
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
      v11 = -1LL;
      do
        ++v11;
      while ( v29[v11] );
      lpSrcStr = 0LL;
      v12 = v10 + v11 + v27 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, 0LL, v12, (__int64)lpDestStr, (unsigned __int16 **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v15 = (char *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v26) )
          As = StringCchCopyW(v15, v12, (char *)v26);
        if ( As >= 0 )
        {
          if ( v33 )
            As = StringCchCatW((unsigned __int16 *)v15, v12, (size_t *)v33);
          if ( As >= 0 )
            As = StringCchCatW(
                   (unsigned __int16 *)v15,
                   v12,
                   (size_t *)L"Do not prehash links.  This should only be done by the user.");
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0LL;
        As = StringCchLengthW((const unsigned __int16 *)v15, v12, (unsigned __int64 *)&lpSrcStr);
        if ( As >= 0 )
        {
          v16 = (int)lpSrcStr;
          v17 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v17 = -1LL;
          v18 = (WCHAR *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
          v19 = (BYTE *)v18;
          if ( v18 )
          {
            if ( LCMapStringEx(&pszDefault, 0x100u, (LPCWSTR)v15, v16 + 1, v18, v16 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v19, 2 * v16, pbHash, 4u);
            }
            operator delete(v19);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_qz(v20, &LauncherTip_ContextMenuHash_Info, *(int *)pbHash, (const wchar_t *)v15);
              if ( v25 == *(_DWORD *)pbHash )
              {
                As = 0;
                *a3 = v25;
              }
              else
              {
                As = -2147467259;
              }
            }
          }
          else
          {
            As = -2147024882;
          }
        }
      }
      CoTaskMemFree(v15);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  return (unsigned int)As;
}
