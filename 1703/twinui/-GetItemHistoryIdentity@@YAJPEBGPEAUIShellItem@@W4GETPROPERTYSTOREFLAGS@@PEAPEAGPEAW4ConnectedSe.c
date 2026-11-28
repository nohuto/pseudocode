/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180043890 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180227180 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180227180.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802EE34C (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802EECAC (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C0854 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1804C23D4 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1804C26CC (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1804C2AA8 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C34A0 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x1804C358C (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1804C3E34 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const wchar_t *pszUILanguage,
        IShellItem *psi,
        ConnectedSearchHistoryType ppszIdentity,
        wchar_t **pType,
        ConnectedSearchHistoryType *pszUILanguage_0)
{
  ConnectedSearchHistoryType *v5; // r13
  wchar_t **v6; // r15
  const wchar_t *v8; // rbx
  int HashFromConnectedSearchSuggestion; // esi
  ConnectedSearchHistoryType v10; // r14d
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rax
  ConnectedSearchHistoryType v14; // esi
  int v15; // eax
  int PCSettingsCommandStringFromItem; // eax
  wchar_t *v17; // rcx
  BYTE *v18; // rsi
  IShellItem2 *ptr; // rbx
  wchar_t *v20; // r15
  wchar_t *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  ConnectedSearchHistoryType v25; // esi
  IEnumShellItems *penum; // rcx
  IShellItem_vtbl *v27; // rax
  wchar_t *pszStringData; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+30h] [rbp-D0h] BYREF
  CPropertyStoreHelper propStore; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProviderClass; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszId; // [rsp+70h] [rbp-90h] BYREF
  CShallowContainerIterator iterator; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszItemNameDisplay; // [rsp+A8h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContext; // [rsp+C8h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiFirst; // [rsp+E0h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAutoList; // [rsp+E8h] [rbp-18h] BYREF
  CPropertyStoreHelper propStoreMusic; // [rsp+F0h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int ulConnectedType; // [rsp+100h] [rbp+0h] BYREF
  CPropertyStoreHelper propStoreName; // [rsp+108h] [rbp+8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPrevId; // [rsp+110h] [rbp+10h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszItemType; // [rsp+128h] [rbp+28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProvider; // [rsp+140h] [rbp+40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHistoryTitle; // [rsp+158h] [rbp+58h] BYREF
  ConnectedSearchHistoryType type; // [rsp+1C0h] [rbp+C0h] BYREF
  wchar_t **pbHash; // [rsp+1C8h] [rbp+C8h] BYREF

  pbHash = pType;
  type = ppszIdentity;
  v5 = pszUILanguage_0;
  *pType = 0LL;
  v6 = pType;
  v8 = pszUILanguage;
  if ( v5 )
    *v5 = Unknown;
  memset(&spszId, 0, sizeof(spszId));
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = Unknown;
  type = Unknown;
  CPropertyStoreHelper::CPropertyStoreHelper(&propStoreName, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              &propStoreName,
              psi,
              GPS_FASTPROPERTIESONLY,
              &PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    memset(&spszItemNameDisplay, 0, sizeof(spszItemNameDisplay));
    *(_GUID *)&spszFilePath._pszStringData = PKEY_ItemNameDisplay.fmtid;
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemNameDisplay);
    v11 = -1LL;
    spszItemNameDisplay._cchStringData = -1LL;
    spszItemNameDisplay._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStoreName,
                (_tagpropertykey *)&spszFilePath,
                &spszItemNameDisplay._pszStringData) < 0 )
    {
LABEL_115:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemNameDisplay);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &spszId,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszId);
          pszStringData = spszId._pszStringData;
          CharLowerBuffW(spszId._pszStringData, spszId._cchStringData);
          memset(&spszId, 0, sizeof(spszId));
          *v6 = pszStringData;
          if ( v5 )
            *v5 = v10;
        }
      }
      goto LABEL_119;
    }
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                &propStore,
                psi,
                GPS_FASTPROPERTIESONLY,
                rgRemainingPropertyKeys,
                0xDu) < 0 )
    {
LABEL_114:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStore);
      goto LABEL_115;
    }
    memset(&spszPrevId, 0, sizeof(spszPrevId));
    memset(&spszProvider, 0, sizeof(spszProvider));
    *(_GUID *)&spszFilePath._pszStringData = PKEY_Search_ProviderClass.fmtid;
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_Search_ProviderClass.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProvider);
    spszProvider._cchStringData = -1LL;
    spszProvider._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                (_tagpropertykey *)&spszFilePath,
                &spszProvider._pszStringData) >= 0
      && !StrCmpCW(spszProvider._pszStringData, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ItemId.pid;
      *(_GUID *)&spszFilePath._pszStringData = PKEY_ItemId.fmtid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrevId);
      spszPrevId._cchStringData = -1LL;
      spszPrevId._cchStringDataCapacity = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &propStore,
                  (_tagpropertykey *)&spszFilePath,
                  &spszPrevId._pszStringData) >= 0 )
      {
        _TypeFromId(spszPrevId._pszStringData, &type);
        v10 = type;
        if ( type )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                &spszId,
                                                &spszPrevId);
LABEL_113:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProvider);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrevId);
          goto LABEL_114;
        }
      }
    }
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ConnectedSearch_Type.pid;
    *(_GUID *)&spszFilePath._pszStringData = PKEY_ConnectedSearch_Type.fmtid;
    memset(&spszHistoryTitle, 0, sizeof(spszHistoryTitle));
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                &propStore,
                (_tagpropertykey *)&spszFilePath,
                &ulConnectedType) >= 0 )
    {
      if ( ((ulConnectedType - 5) & 0xFFFFFFFC) == 0 && ulConnectedType != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
        spszId._cchStringData = -1LL;
        spszId._cchStringDataCapacity = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              spszItemNameDisplay._pszStringData,
                                              &propStore,
                                              &spszId._pszStringData);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = StartGrid;
        goto LABEL_112;
      }
      switch ( ulConnectedType )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
          spszId._cchStringData = -1LL;
          spszId._cchStringDataCapacity = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                spszItemNameDisplay._pszStringData,
                                                &propStore,
                                                &spszId._pszStringData);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = AllProgramsListMostUsed;
          goto LABEL_112;
        case 6u:
          memset(&iterator, 0, 24);
          *(_GUID *)&spszFilePath._pszStringData = PKEY_Link_TargetUrl.fmtid;
          LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
          iterator._psiContainer = (IShellItem *)-1LL;
          iterator._penum = (IEnumShellItems *)-1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &propStore,
                      (_tagpropertykey *)&spszFilePath,
                      (wchar_t **)&iterator) >= 0 )
          {
            v10 = MostFrequentlyUsed;
            type = Unknown;
            do
              ++v11;
            while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v11) );
            HashData(*(BYTE **)&iterator._hr, 2 * v11, (BYTE *)&type, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  &spszId,
                                                  L"site_%u",
                                                  (unsigned int)type);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
          spszId._cchStringData = -1LL;
          spszId._cchStringDataCapacity = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                spszItemNameDisplay._pszStringData,
                                                &propStore,
                                                &spszId._pszStringData);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = AllProgramsListRecentlyAdded;
          goto LABEL_112;
        default:
          LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ConnectedSearch_HistoryTitle.pid;
          *(_GUID *)&spszFilePath._pszStringData = PKEY_ConnectedSearch_HistoryTitle.fmtid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHistoryTitle);
          spszHistoryTitle._cchStringData = -1LL;
          spszHistoryTitle._cchStringDataCapacity = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &propStore,
                      (_tagpropertykey *)&spszFilePath,
                      &spszHistoryTitle._pszStringData) < 0 )
          {
LABEL_112:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHistoryTitle);
            v8 = pszUILanguage;
            goto LABEL_113;
          }
          memset(&iterator, 0, 24);
          *(_GUID *)&spszFilePath._pszStringData = PKEY_AppUserModel_ID.fmtid;
          memset(&spszProviderClass, 0, sizeof(spszProviderClass));
          LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
          iterator._psiContainer = (IShellItem *)-1LL;
          iterator._penum = (IEnumShellItems *)-1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &propStore,
                      (_tagpropertykey *)&spszFilePath,
                      (wchar_t **)&iterator) < 0 )
          {
            LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ItemUrl.pid;
            *(_GUID *)&spszFilePath._pszStringData = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
            spszProviderClass._cchStringData = -1LL;
            spszProviderClass._cchStringDataCapacity = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &propStore,
                        (_tagpropertykey *)&spszFilePath,
                        &spszProviderClass._pszStringData) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
              spszId._cchStringData = -1LL;
              spszId._cchStringDataCapacity = -1LL;
              if ( _GetHashFromActionInformation(psi, &propStore, &spszId._pszStringData) >= 0 )
              {
                v10 = RecentlyAdded;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = RecentlyAdded;
              type = Unknown;
              do
                ++v11;
              while ( spszProviderClass._pszStringData[v11] );
              HashData((BYTE *)spszProviderClass._pszStringData, 2 * v11, (BYTE *)&type, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    &spszId,
                                                    L"act_%u",
                                                    (unsigned int)type);
            }
          }
          else
          {
            v10 = RecentlyAdded;
            memset(&spszContext, 0, sizeof(spszContext));
            *(_GUID *)&spszFilePath._pszStringData = PKEY_AppUserModel_ActivationContext.fmtid;
            LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_AppUserModel_ActivationContext.pid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContext);
            spszContext._cchStringData = -1LL;
            spszContext._cchStringDataCapacity = -1LL;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &propStore,
                    (_tagpropertykey *)&spszFilePath,
                    &spszContext._pszStringData);
            type = Unknown;
            if ( v12 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v11) );
              HashData(*(BYTE **)&iterator._hr, 2 * v11, (BYTE *)&type, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &spszId,
                      L"act_%u",
                      (unsigned int)type);
            }
            else
            {
              v13 = -1LL;
              do
                ++v13;
              while ( spszContext._pszStringData[v13] );
              HashData((BYTE *)spszContext._pszStringData, 2 * v13, (BYTE *)&type, 4u);
              v14 = type;
              LODWORD(pbHash) = 0;
              do
                ++v11;
              while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v11) );
              HashData(*(BYTE **)&iterator._hr, 2 * v11, (BYTE *)&pbHash, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &spszId,
                      L"act_%u_%u",
                      (unsigned int)pbHash,
                      (unsigned int)v14);
            }
            HashFromConnectedSearchSuggestion = v15;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContext);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      goto LABEL_112;
    }
    spsi2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
    if ( psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&spsi2) >= 0
      && PCSetting::s_IsSettingItem(spsi2.ptr_) )
    {
      memset(&spszProviderClass, 0, sizeof(spszProviderClass));
      v10 = Taskbar;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
      spszProviderClass._cchStringData = -1LL;
      spszProviderClass._cchStringDataCapacity = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(
                                          Command,
                                          spsi2.ptr_,
                                          &spszProviderClass._pszStringData);
      type = Unknown;
      v17 = L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v17 = spszProviderClass._pszStringData;
      do
        ++v11;
      while ( v17[v11] );
      HashData((BYTE *)v17, 2 * v11, (BYTE *)&type, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            &spszId,
                                            L"set_%u",
                                            (unsigned int)type);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
      goto LABEL_111;
    }
    spShellItem.ptr_ = 0LL;
    *(_GUID *)&spszFilePath._pszStringData = PKEY_AppUserModel_BestShortcut.fmtid;
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_AppUserModel_BestShortcut.pid;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &propStore,
                (_tagpropertykey *)&spszFilePath,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&spShellItem.ptr_) >= 0 )
    {
      memset(&iterator, 0, 24);
      *(_GUID *)&spszFilePath._pszStringData = PKEY_AppUserModel_ID.fmtid;
      LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      iterator._psiContainer = (IShellItem *)-1LL;
      iterator._penum = (IEnumShellItems *)-1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &propStore,
                  (_tagpropertykey *)&spszFilePath,
                  (wchar_t **)&iterator) < 0 )
      {
        memset(&spszFilePath, 0, sizeof(spszFilePath));
        ptr = spShellItem.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
        spszFilePath._cchStringData = -1LL;
        spszFilePath._cchStringDataCapacity = -1LL;
        if ( ptr->GetDisplayName(ptr, SIGDN_FILESYSPATH, &spszFilePath._pszStringData) >= 0 )
        {
          v10 = StartList;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszFilePath);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszFilePath);
          CharLowerBuffW(spszFilePath._pszStringData, spszFilePath._cchStringData);
          type = Unknown;
          do
            ++v11;
          while ( spszFilePath._pszStringData[v11] );
          HashData((BYTE *)spszFilePath._pszStringData, 2 * v11, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"app_%u",
                                                (unsigned int)type);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      }
      else
      {
        v10 = StartList;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&iterator);
        v18 = *(BYTE **)&iterator._hr;
        CharLowerBuffW(*(LPWSTR *)&iterator._hr, (DWORD)iterator._psiContainer);
        type = Unknown;
        do
          ++v11;
        while ( *(_WORD *)&v18[2 * v11] );
        HashData(v18, 2 * v11, (BYTE *)&type, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              &spszId,
                                              L"appid_%u",
                                              (unsigned int)type);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      goto LABEL_110;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
    spszId._cchStringData = -1LL;
    spszId._cchStringDataCapacity = -1LL;
    if ( _GetHashFromActionInformation(psi, &propStore, &spszId._pszStringData) >= 0 )
    {
      v10 = RecentlyAdded;
      HashFromConnectedSearchSuggestion = 0;
LABEL_110:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
LABEL_111:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
      goto LABEL_112;
    }
    memset(&spszItemType, 0, sizeof(spszItemType));
    *(_GUID *)&spszFilePath._pszStringData = PKEY_ItemType.fmtid;
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemType);
    spszItemType._cchStringData = -1LL;
    spszItemType._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                (_tagpropertykey *)&spszFilePath,
                &spszItemType._pszStringData) >= 0 )
    {
      v20 = spszItemType._pszStringData;
      if ( StrCmpCW(spszItemType._pszStringData, L"historyitem")
        && StrCmpCW(v20, L"favoriteitem")
        && StrCmpCW(v20, L".url") )
      {
        if ( !StrCmpCW(v20, L"Search.Contact") )
        {
          v10 = StartGrid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszItemNameDisplay);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszItemNameDisplay);
          v21 = spszItemNameDisplay._pszStringData;
          CharLowerBuffW(spszItemNameDisplay._pszStringData, spszItemNameDisplay._cchStringData);
          type = Unknown;
          do
            ++v11;
          while ( v21[v11] );
          HashData((BYTE *)v21, 2 * v11, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"txt_%u",
                                                (unsigned int)type);
LABEL_109:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemType);
          v6 = pbHash;
          goto LABEL_110;
        }
      }
      else
      {
        LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_Link_TargetUrl.pid;
        *(_GUID *)&spszFilePath._pszStringData = PKEY_Link_TargetUrl.fmtid;
        memset(&spszProviderClass, 0, sizeof(spszProviderClass));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
        spszProviderClass._cchStringData = -1LL;
        spszProviderClass._cchStringDataCapacity = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &propStore,
                    (_tagpropertykey *)&spszFilePath,
                    &spszProviderClass._pszStringData) >= 0 )
        {
          v10 = MostFrequentlyUsed;
          type = Unknown;
          v22 = -1LL;
          do
            ++v22;
          while ( spszProviderClass._pszStringData[v22] );
          HashData((BYTE *)spszProviderClass._pszStringData, 2 * v22, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"site_%u",
                                                (unsigned int)type);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
        if ( v10 )
          goto LABEL_109;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper(&propStoreMusic, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                &propStoreMusic,
                psi,
                GPS_FASTPROPERTIESONLY,
                rgPropertyKeys_0,
                2u) >= 0 )
    {
      memset(&spszContext, 0, sizeof(spszContext));
      *(_GUID *)&spszFilePath._pszStringData = PKEY_ItemType.fmtid;
      LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContext);
      spszContext._cchStringData = -1LL;
      spszContext._cchStringDataCapacity = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &propStoreMusic,
                  (_tagpropertykey *)&spszFilePath,
                  &spszContext._pszStringData) >= 0
        && !StrCmpCW(spszContext._pszStringData, L"MusicSearch.CollectionResult") )
      {
        memset(&spszProviderClass, 0, sizeof(spszProviderClass));
        *(_GUID *)&spszFilePath._pszStringData = PKEY_ConnectedSearch_SuggestionDetailText.fmtid;
        LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ConnectedSearch_SuggestionDetailText.pid;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
        spszProviderClass._cchStringData = -1LL;
        spszProviderClass._cchStringDataCapacity = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &propStoreMusic,
                    (_tagpropertykey *)&spszFilePath,
                    &spszProviderClass._pszStringData) >= 0 )
        {
          spsiAutoList.ptr_ = 0LL;
          *(_GUID *)&spszFilePath._pszStringData = PKEY_DelegateIDList.fmtid;
          LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_DelegateIDList.pid;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAutoList);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &propStore,
                      (_tagpropertykey *)&spszFilePath,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&spsiAutoList.ptr_) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator(&iterator, spsiAutoList.ptr_, 0x60u);
            spsiFirst.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiFirst);
            if ( CShallowContainerIterator::Next(&iterator, &spsiFirst.ptr_) )
            {
              memset(&spszFilePath, 0, sizeof(spszFilePath));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
              spszFilePath._cchStringData = -1LL;
              spszFilePath._cchStringDataCapacity = -1LL;
              if ( spsiFirst.ptr_->GetDisplayName(spsiFirst.ptr_, SIGDN_FILESYSPATH, (wchar_t **)&spszFilePath) >= 0 )
              {
                v10 = DesktopOrExplorer;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszFilePath);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszFilePath);
                CharLowerBuffW(spszFilePath._pszStringData, spszFilePath._cchStringData);
                v23 = -1LL;
                type = Unknown;
                do
                  ++v23;
                while ( spszFilePath._pszStringData[v23] );
                HashData((BYTE *)spszFilePath._pszStringData, 2 * v23, (BYTE *)&type, 4u);
                v24 = -1LL;
                v25 = type;
                LODWORD(pszUILanguage_0) = 0;
                do
                  ++v24;
                while ( spszProviderClass._pszStringData[v24] );
                HashData((BYTE *)spszProviderClass._pszStringData, 2 * v24, (BYTE *)&pszUILanguage_0, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      &spszId,
                                                      L"mus_%u_%u",
                                                      (unsigned int)pszUILanguage_0,
                                                      (unsigned int)v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiFirst);
            penum = iterator._penum;
            iterator._penum = 0LL;
            if ( penum )
              penum->Release(penum);
            SafeRelease<IShellItemArray>((IQueryAssociations **)&iterator._psiContainer);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAutoList);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContext);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStoreMusic);
    if ( v10 == Unknown )
    {
      memset(&iterator, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      v27 = psi->__vftable;
      iterator._psiContainer = (IShellItem *)-1LL;
      iterator._penum = (IEnumShellItems *)-1LL;
      if ( v27->GetDisplayName(psi, SIGDN_FILESYSPATH, (wchar_t **)&iterator) < 0 )
      {
        memset(&spszProviderClass, 0, sizeof(spszProviderClass));
        *(_GUID *)&spszFilePath._pszStringData = PKEY_Search_ProviderClass.fmtid;
        LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_Search_ProviderClass.pid;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
        spszProviderClass._cchStringData = -1LL;
        spszProviderClass._cchStringDataCapacity = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &propStore,
                    (_tagpropertykey *)&spszFilePath,
                    &spszProviderClass._pszStringData) >= 0
          && !StrCmpCW(spszProviderClass._pszStringData, L"LocalPathSearchProvider") )
        {
          v10 = AllProgramsList;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszItemNameDisplay);
          CharLowerBuffW(spszItemNameDisplay._pszStringData, spszItemNameDisplay._cchStringData);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszItemNameDisplay);
          type = Unknown;
          do
            ++v11;
          while ( spszItemNameDisplay._pszStringData[v11] );
          HashData((BYTE *)spszItemNameDisplay._pszStringData, 2 * v11, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"file_%u",
                                                (unsigned int)type);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
      }
      else
      {
        v10 = AllProgramsList;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&iterator);
        CharLowerBuffW(*(LPWSTR *)&iterator._hr, (DWORD)iterator._psiContainer);
        type = Unknown;
        do
          ++v11;
        while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v11) );
        HashData(*(BYTE **)&iterator._hr, 2 * v11, (BYTE *)&type, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              &spszId,
                                              L"file_%u",
                                              (unsigned int)type);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
    }
    goto LABEL_109;
  }
LABEL_119:
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStoreName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
