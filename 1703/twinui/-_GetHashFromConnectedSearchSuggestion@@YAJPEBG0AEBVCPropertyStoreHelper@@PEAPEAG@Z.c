/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1804C2AA8
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RemoveHitHighlighting @ 0x1804C05F8 (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1804C23D4 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1804C3E34 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const wchar_t *pszHashPrefix,
        const wchar_t *pszDisplayName,
        const CPropertyStoreHelper *propStore,
        wchar_t **ppszId)
{
  __int64 v8; // rbx
  wchar_t *pszStringData; // rdi
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // esi
  int v13; // eax
  int v14; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszSettingCommand; // rcx
  int PCSettingsCommandStringFromItem; // eax
  wchar_t *v17; // rcx
  wchar_t *v18; // rdi
  wchar_t *v19; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+40h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPrimaryKey; // [rsp+48h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSettingCommand; // [rsp+60h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszId; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *ppszId = 0LL;
  memset(&spszId, 0, sizeof(spszId));
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_AppUserModel_ID.fmtid;
  memset(&spszPrimaryKey, 0, sizeof(spszPrimaryKey));
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  v8 = -1LL;
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszPrimaryKey);
    pszStringData = spszPrimaryKey._pszStringData;
    CharLowerBuffW(spszPrimaryKey._pszStringData, spszPrimaryKey._cchStringData);
    memset(&spszSettingCommand, 0, sizeof(spszSettingCommand));
    *(_GUID *)&spszDisplayName._pszStringData = PKEY_AppUserModel_ActivationContext.fmtid;
    LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_AppUserModel_ActivationContext.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
    spszSettingCommand._cchStringData = -1LL;
    spszSettingCommand._cchStringDataCapacity = -1LL;
    v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &propStore->CPropertyStoreHelperBase<IPropertyStore>,
            (_tagpropertykey *)&spszDisplayName,
            &spszSettingCommand._pszStringData);
    pbHash = 0;
    if ( v10 < 0 )
    {
      do
        ++v8;
      while ( pszStringData[v8] );
      HashData((BYTE *)pszStringData, 2 * v8, (BYTE *)&pbHash, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              L"appid_%u",
              pbHash);
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( spszSettingCommand._pszStringData[v11] );
      HashData((BYTE *)spszSettingCommand._pszStringData, 2 * v11, (BYTE *)&pbHash, 4u);
      v12 = pbHash;
      LODWORD(spsi2.ptr_) = 0;
      do
        ++v8;
      while ( pszStringData[v8] );
      HashData((BYTE *)pszStringData, 2 * v8, (BYTE *)&spsi2, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              L"appid_%u_%u",
              LODWORD(spsi2.ptr_),
              v12);
    }
    v14 = v13;
    p_spszSettingCommand = &spszSettingCommand;
    goto LABEL_28;
  }
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_Setting_SettingID.pid;
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_Setting_SettingID.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) >= 0 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &spszDisplayName,
            L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            spszPrimaryKey._pszStringData);
    if ( v14 >= 0 )
    {
      spsi2.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
      v14 = SHCreateItemFromParsingName(
              spszDisplayName._pszStringData,
              0LL,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)&spsi2.ptr_);
      if ( v14 >= 0 )
      {
        memset(&spszSettingCommand, 0, sizeof(spszSettingCommand));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
        spszSettingCommand._cchStringData = -1LL;
        spszSettingCommand._cchStringDataCapacity = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(
                                            Command,
                                            spsi2.ptr_,
                                            &spszSettingCommand._pszStringData);
        pbHash = 0;
        v17 = L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v17 = spszSettingCommand._pszStringData;
        do
          ++v8;
        while ( v17[v8] );
        HashData((BYTE *)v17, 2 * v8, (BYTE *)&pbHash, 4u);
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszId,
                L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
    }
LABEL_27:
    p_spszSettingCommand = &spszDisplayName;
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszSettingCommand);
    goto LABEL_29;
  }
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_Link_TargetUrl.pid;
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_Link_TargetUrl.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) < 0 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
    spszDisplayName._cchStringData = -1LL;
    spszDisplayName._cchStringDataCapacity = -1LL;
    v14 = RemoveHitHighlighting(pszDisplayName, &spszDisplayName._pszStringData);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszDisplayName);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszDisplayName);
      v19 = spszDisplayName._pszStringData;
      CharLowerBuffW(spszDisplayName._pszStringData, spszDisplayName._cchStringData);
      pbHash = 0;
      do
        ++v8;
      while ( v19[v8] );
      HashData((BYTE *)v19, 2 * v8, (BYTE *)&pbHash, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              L"%s%u",
              pszHashPrefix,
              pbHash);
    }
    goto LABEL_27;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszPrimaryKey);
  v18 = spszPrimaryKey._pszStringData;
  CharLowerBuffW(spszPrimaryKey._pszStringData, spszPrimaryKey._cchStringData);
  pbHash = 0;
  do
    ++v8;
  while ( v18[v8] );
  HashData((BYTE *)v18, 2 * v8, (BYTE *)&pbHash, 4u);
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &spszId,
          L"act_%u",
          pbHash);
LABEL_29:
  if ( v14 >= 0 )
  {
    *ppszId = spszId._pszStringData;
    memset(&spszId, 0, sizeof(spszId));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
  return (unsigned int)v14;
}
