/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802F5F00
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802F0694 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180043890 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     Template_qz @ 0x18021683C (Template_qz.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802EDD60 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x1804ABC48 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const CPropertyStoreHelper *propStore,
        unsigned int *pdwHash)
{
  unsigned __int64 v5; // rdx
  int As; // edi
  unsigned int v7; // r9d
  wchar_t *pszStringData; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  unsigned int v13; // edx
  void *v14; // rcx
  wchar_t *v15; // rbx
  unsigned __int64 v16; // rax
  wchar_t *i; // rcx
  unsigned __int64 v18; // rdx
  char *v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // r9
  signed __int64 v22; // rdx
  __int16 v23; // ax
  int v24; // r14d
  unsigned __int64 v25; // rax
  WCHAR *v26; // rax
  BYTE *v27; // rsi
  unsigned __int64 v28; // rcx
  wchar_t *cchEncoded; // [rsp+20h] [rbp-E0h]
  unsigned int dwCalculatedHash; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 nBufferLen; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int dwHashPropertyValue; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTargetPathEncoded; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTargetPath; // [rsp+80h] [rbp-80h] BYREF
  _tagpropertykey v36; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszArguments; // [rsp+C0h] [rbp-40h] BYREF
  _GUID c_rgRelativeFoldersToEncode[3]; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t szTargetPathEncoded[264]; // [rsp+110h] [rbp+10h] BYREF

  v36 = PKEY_Winx_Hash;
  *pdwHash = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
         &propStore->CPropertyStoreHelperBase<IPropertyStore>,
         &v36,
         &dwHashPropertyValue);
  pszStringData = 0LL;
  memset(&spszTargetPath, 0, sizeof(spszTargetPath));
  if ( As >= 0 )
  {
    v36 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPath);
    spszTargetPath._cchStringData = -1LL;
    spszTargetPath._cchStringDataCapacity = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v36,
           &spszTargetPath._pszStringData);
    pszStringData = spszTargetPath._pszStringData;
  }
  memset(&spszTargetPathEncoded, 0, sizeof(spszTargetPathEncoded));
  if ( As >= 0 )
  {
    c_rgRelativeFoldersToEncode[0] = FOLDERID_ProgramFiles;
    c_rgRelativeFoldersToEncode[1] = FOLDERID_System;
    c_rgRelativeFoldersToEncode[2] = FOLDERID_Windows;
    EncodeRelativePath(szTargetPathEncoded, v5, c_rgRelativeFoldersToEncode, v7, pszStringData);
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszTargetPathEncoded,
           szTargetPathEncoded,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( As >= 0 && (!spszTargetPathEncoded._pszStringData || !*spszTargetPathEncoded._pszStringData) )
      As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             &spszTargetPathEncoded,
             &spszTargetPath);
  }
  memset(&spszArguments, 0, sizeof(spszArguments));
  if ( As >= 0 )
  {
    v36 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszArguments);
    spszArguments._cchStringData = -1LL;
    spszArguments._cchStringDataCapacity = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v36,
           &spszArguments._pszStringData);
    if ( (int)(As + 0x80000000) < 0 || As == -2147023728 )
    {
      if ( spszArguments._pszStringData )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( spszArguments._pszStringData[v9] );
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszTargetPathEncoded);
      v11 = -1LL;
      do
        ++v11;
      while ( spszTargetPath._pszStringData[v11] );
      nBufferLen = 0LL;
      v12 = spszTargetPathEncoded._cchStringData + v11 + v10 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(
             v14,
             v13,
             0LL,
             v12,
             (unsigned __int64)cchEncoded,
             (wchar_t **)&nBufferLen);
      CoTaskMemFree(0LL);
      v15 = (wchar_t *)nBufferLen;
      if ( As >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&spszTargetPathEncoded) )
          As = StringCchCopyW(v15, v12, spszTargetPathEncoded._pszStringData);
        if ( As >= 0 )
        {
          if ( spszArguments._pszStringData )
            As = StringCchCatW(v15, v12, spszArguments._pszStringData);
          if ( As >= 0 )
          {
            As = 0;
            if ( v12 - 1 > 0x7FFFFFFE )
              As = -2147024809;
            if ( As < 0 )
              goto LABEL_31;
            v16 = v12;
            for ( i = v15; v16; --v16 )
            {
              if ( !*i )
                break;
              ++i;
            }
            As = -2147024809;
            if ( v16 )
            {
              As = 0;
              v18 = v12 - v16;
            }
            else
            {
LABEL_31:
              v18 = 0LL;
            }
            if ( As >= 0 )
            {
              v19 = (char *)&v15[v18];
              As = 0;
              v20 = v12 - v18;
              if ( v12 == v18 )
                goto LABEL_40;
              v21 = 2147483646LL;
              v22 = (char *)L"Do not prehash links.  This should only be done by the user." - v19;
              while ( v21 )
              {
                v23 = *(_WORD *)&v19[v22];
                if ( !v23 )
                  break;
                *(_WORD *)v19 = v23;
                --v21;
                v19 += 2;
                if ( !--v20 )
                  goto LABEL_40;
              }
              if ( !v20 )
              {
LABEL_40:
                v19 -= 2;
                As = -2147024774;
              }
              *(_WORD *)v19 = 0;
            }
          }
        }
      }
      dwCalculatedHash = 0;
      if ( As >= 0 )
      {
        nBufferLen = 0LL;
        As = StringCchLengthW(v15, v12, &nBufferLen);
        if ( As >= 0 )
        {
          v24 = nBufferLen;
          v25 = 2 * (nBufferLen + 1);
          if ( !is_mul_ok(nBufferLen + 1, 2uLL) )
            v25 = -1LL;
          v26 = (WCHAR *)operator new[](v25, &std::nothrow);
          v27 = (BYTE *)v26;
          if ( v26 )
          {
            if ( LCMapStringEx(pszStatus, 0x100u, v15, v24 + 1, v26, v24 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v27, 2 * v24, (BYTE *)&dwCalculatedHash, 4u);
            }
            operator delete(v27);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                Template_qz(v28, &LauncherTip_ContextMenuHash_Info, dwCalculatedHash, v15);
              if ( dwHashPropertyValue == dwCalculatedHash )
              {
                As = 0;
                *pdwHash = dwHashPropertyValue;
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszArguments);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPathEncoded);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPath);
  return (unsigned int)As;
}
