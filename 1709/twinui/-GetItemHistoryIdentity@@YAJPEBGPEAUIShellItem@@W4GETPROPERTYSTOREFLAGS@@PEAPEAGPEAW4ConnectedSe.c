/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048A4B8
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18020A24C (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18048B798 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180015A50 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F4C8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802C20EC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802C2B1C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180489E08 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18048B9E4 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18048BC9C (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18048C078 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048CB60 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18048CC4C (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18048D604 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const wchar_t *pszUILanguage,
        IShellItem *psi,
        ConnectedSearchHistoryType ppszIdentity,
        wchar_t **pType,
        ConnectedSearchHistoryType *pszUILanguage_0)
{
  ConnectedSearchHistoryType *v5; // r12
  const wchar_t *v8; // rbx
  int HashFromConnectedSearchSuggestion; // edi
  ConnectedSearchHistoryType v10; // esi
  __int64 v11; // rax
  bool v12; // sf
  __int64 v13; // rax
  __int64 v14; // rax
  ConnectedSearchHistoryType v15; // edi
  int v16; // eax
  __int64 v17; // rax
  wchar_t *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  BYTE *v21; // rdi
  __int64 v22; // rax
  IShellItem2 *ptr; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_iterator; // rcx
  wchar_t *v27; // r14
  unsigned __int64 v28; // rax
  wchar_t *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  ConnectedSearchHistoryType v35; // edi
  IEnumShellItems *penum; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 cchStringData; // rax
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
  CPropertyStoreHelper propStoreName; // [rsp+100h] [rbp+0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPrevId; // [rsp+108h] [rbp+8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszItemType; // [rsp+120h] [rbp+20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProvider; // [rsp+138h] [rbp+38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHistoryTitle; // [rsp+150h] [rbp+50h] BYREF
  ConnectedSearchHistoryType type; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int ulConnectedType; // [rsp+1C8h] [rbp+C8h] BYREF

  type = ppszIdentity;
  v5 = pszUILanguage_0;
  *pType = 0LL;
  v8 = pszUILanguage;
  if ( v5 )
    *v5 = Unknown;
  memset(&spszId, 0, sizeof(spszId));
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = Unknown;
  type = Unknown;
  CPropertyStoreHelper::CPropertyStoreHelper(
    (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStoreName,
    0LL);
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
    spszItemNameDisplay._cchStringData = -1LL;
    spszItemNameDisplay._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStoreName,
                (_tagpropertykey *)&spszFilePath,
                &spszItemNameDisplay._pszStringData) < 0 )
    {
LABEL_157:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemNameDisplay);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &spszId,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          cchStringData = spszId._cchStringData;
          pszStringData = spszId._pszStringData;
          if ( spszId._cchStringData == -1LL )
          {
            if ( spszId._pszStringData )
            {
              do
                ++cchStringData;
              while ( spszId._pszStringData[cchStringData] );
            }
            else
            {
              LODWORD(cchStringData) = 0;
            }
          }
          CharLowerBuffW(spszId._pszStringData, cchStringData);
          memset(&spszId, 0, sizeof(spszId));
          *pType = pszStringData;
          if ( v5 )
            *v5 = v10;
        }
      }
      goto LABEL_166;
    }
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                &propStore,
                psi,
                GPS_FASTPROPERTIESONLY,
                rgRemainingPropertyKeys,
                0xDu) < 0 )
    {
LABEL_156:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
      goto LABEL_157;
    }
    memset(&spszPrevId, 0, sizeof(spszPrevId));
    *(_GUID *)&spszFilePath._pszStringData = PKEY_Search_ProviderClass.fmtid;
    memset(&spszProvider, 0, sizeof(spszProvider));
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
LABEL_155:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProvider);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrevId);
          goto LABEL_156;
        }
      }
    }
    memset(&spszHistoryTitle, 0, sizeof(spszHistoryTitle));
    *(_GUID *)&spszFilePath._pszStringData = PKEY_ConnectedSearch_Type.fmtid;
    LODWORD(spszFilePath._cchStringDataCapacity) = PKEY_ConnectedSearch_Type.pid;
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
        goto LABEL_154;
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
          goto LABEL_154;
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
            v11 = -1LL;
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
          goto LABEL_154;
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
LABEL_154:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHistoryTitle);
            v8 = pszUILanguage;
            goto LABEL_155;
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
              v17 = -1LL;
              do
                ++v17;
              while ( spszProviderClass._pszStringData[v17] );
              HashData((BYTE *)spszProviderClass._pszStringData, 2 * v17, (BYTE *)&type, 4u);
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
            v12 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         &propStore,
                         (_tagpropertykey *)&spszFilePath,
                         &spszContext._pszStringData) < 0;
            type = Unknown;
            v13 = -1LL;
            if ( v12 )
            {
              do
                ++v13;
              while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v13) );
              HashData(*(BYTE **)&iterator._hr, 2 * v13, (BYTE *)&type, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &spszId,
                      L"act_%u",
                      (unsigned int)type);
            }
            else
            {
              do
                ++v13;
              while ( spszContext._pszStringData[v13] );
              HashData((BYTE *)spszContext._pszStringData, 2 * v13, (BYTE *)&type, 4u);
              v14 = -1LL;
              v15 = type;
              LODWORD(pszUILanguage_0) = 0;
              do
                ++v14;
              while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v14) );
              HashData(*(BYTE **)&iterator._hr, 2 * v14, (BYTE *)&pszUILanguage_0, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &spszId,
                      L"act_%u_%u",
                      (unsigned int)pszUILanguage_0,
                      (unsigned int)v15);
            }
            HashFromConnectedSearchSuggestion = v16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContext);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      goto LABEL_154;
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
      v12 = GetPCSettingsCommandStringFromItem(Command, spsi2.ptr_, &spszProviderClass._pszStringData) < 0;
      type = Unknown;
      v18 = L"PC Setting";
      v19 = -1LL;
      if ( !v12 )
        v18 = spszProviderClass._pszStringData;
      do
        ++v19;
      while ( v18[v19] );
      HashData((BYTE *)v18, 2 * v19, (BYTE *)&type, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            &spszId,
                                            L"set_%u",
                                            (unsigned int)type);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
      goto LABEL_153;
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
        ptr = spShellItem.ptr_;
        memset(&spszFilePath, 0, sizeof(spszFilePath));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
        spszFilePath._cchStringData = -1LL;
        spszFilePath._cchStringDataCapacity = -1LL;
        if ( ptr->GetDisplayName(ptr, SIGDN_FILESYSPATH, &spszFilePath._pszStringData) >= 0 )
        {
          v10 = StartList;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszFilePath);
          LODWORD(v24) = spszFilePath._cchStringData;
          if ( spszFilePath._cchStringData == -1LL )
          {
            if ( spszFilePath._pszStringData )
            {
              v24 = -1LL;
              do
                ++v24;
              while ( spszFilePath._pszStringData[v24] );
            }
            else
            {
              v24 = 0LL;
            }
            spszFilePath._cchStringData = v24;
          }
          CharLowerBuffW(spszFilePath._pszStringData, v24);
          v25 = -1LL;
          type = Unknown;
          do
            ++v25;
          while ( spszFilePath._pszStringData[v25] );
          HashData((BYTE *)spszFilePath._pszStringData, 2 * v25, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"app_%u",
                                                (unsigned int)type);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      }
      else
      {
        LODWORD(v20) = iterator._psiContainer;
        v10 = StartList;
        v21 = *(BYTE **)&iterator._hr;
        if ( iterator._psiContainer == (IShellItem *)-1LL )
        {
          if ( *(_QWORD *)&iterator._hr )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v20) );
          }
          else
          {
            v20 = 0LL;
          }
          iterator._psiContainer = (IShellItem *)v20;
        }
        CharLowerBuffW(*(LPWSTR *)&iterator._hr, v20);
        v22 = -1LL;
        type = Unknown;
        do
          ++v22;
        while ( *(_WORD *)&v21[2 * v22] );
        HashData(v21, 2 * v22, (BYTE *)&type, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              &spszId,
                                              L"appid_%u",
                                              (unsigned int)type);
      }
      p_iterator = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator;
      goto LABEL_151;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
    spszId._cchStringData = -1LL;
    spszId._cchStringDataCapacity = -1LL;
    if ( _GetHashFromActionInformation(psi, &propStore, &spszId._pszStringData) >= 0 )
    {
      v10 = RecentlyAdded;
      HashFromConnectedSearchSuggestion = 0;
LABEL_152:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
LABEL_153:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
      goto LABEL_154;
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
      v27 = spszItemType._pszStringData;
      if ( StrCmpCW(spszItemType._pszStringData, L"historyitem")
        && StrCmpCW(v27, L"favoriteitem")
        && StrCmpCW(v27, L".url") )
      {
        if ( !StrCmpCW(v27, L"Search.Contact") )
        {
          v10 = StartGrid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszItemNameDisplay);
          LODWORD(v28) = spszItemNameDisplay._cchStringData;
          v29 = spszItemNameDisplay._pszStringData;
          if ( spszItemNameDisplay._cchStringData == -1LL )
          {
            if ( spszItemNameDisplay._pszStringData )
            {
              v28 = -1LL;
              do
                ++v28;
              while ( spszItemNameDisplay._pszStringData[v28] );
            }
            else
            {
              v28 = 0LL;
            }
            spszItemNameDisplay._cchStringData = v28;
          }
          CharLowerBuffW(spszItemNameDisplay._pszStringData, v28);
          v30 = -1LL;
          type = Unknown;
          do
            ++v30;
          while ( v29[v30] );
          HashData((BYTE *)v29, 2 * v30, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"txt_%u",
                                                (unsigned int)type);
LABEL_150:
          p_iterator = &spszItemType;
LABEL_151:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_iterator);
          goto LABEL_152;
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
          v31 = -1LL;
          do
            ++v31;
          while ( spszProviderClass._pszStringData[v31] );
          HashData((BYTE *)spszProviderClass._pszStringData, 2 * v31, (BYTE *)&type, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                &spszId,
                                                L"site_%u",
                                                (unsigned int)type);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderClass);
        if ( v10 )
          goto LABEL_150;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStoreMusic,
      0LL);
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
                LODWORD(v32) = spszFilePath._cchStringData;
                if ( spszFilePath._cchStringData == -1LL )
                {
                  if ( spszFilePath._pszStringData )
                  {
                    v32 = -1LL;
                    do
                      ++v32;
                    while ( spszFilePath._pszStringData[v32] );
                  }
                  else
                  {
                    v32 = 0LL;
                  }
                  spszFilePath._cchStringData = v32;
                }
                CharLowerBuffW(spszFilePath._pszStringData, v32);
                v33 = -1LL;
                type = Unknown;
                do
                  ++v33;
                while ( spszFilePath._pszStringData[v33] );
                HashData((BYTE *)spszFilePath._pszStringData, 2 * v33, (BYTE *)&type, 4u);
                v34 = -1LL;
                v35 = type;
                LODWORD(pszUILanguage_0) = 0;
                do
                  ++v34;
                while ( spszProviderClass._pszStringData[v34] );
                HashData((BYTE *)spszProviderClass._pszStringData, 2 * v34, (BYTE *)&pszUILanguage_0, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      &spszId,
                                                      L"mus_%u_%u",
                                                      (unsigned int)pszUILanguage_0,
                                                      (unsigned int)v35);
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
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStoreMusic);
    if ( v10 == Unknown )
    {
      memset(&iterator, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
      iterator._psiContainer = (IShellItem *)-1LL;
      iterator._penum = (IEnumShellItems *)-1LL;
      if ( psi->GetDisplayName(psi, SIGDN_FILESYSPATH, (wchar_t **)&iterator) < 0 )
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
          LODWORD(v39) = spszItemNameDisplay._cchStringData;
          if ( spszItemNameDisplay._cchStringData == -1LL )
          {
            if ( spszItemNameDisplay._pszStringData )
            {
              v39 = -1LL;
              do
                ++v39;
              while ( spszItemNameDisplay._pszStringData[v39] );
            }
            else
            {
              v39 = 0LL;
            }
            spszItemNameDisplay._cchStringData = v39;
          }
          CharLowerBuffW(spszItemNameDisplay._pszStringData, v39);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszItemNameDisplay);
          v40 = -1LL;
          type = Unknown;
          do
            ++v40;
          while ( spszItemNameDisplay._pszStringData[v40] );
          HashData((BYTE *)spszItemNameDisplay._pszStringData, 2 * v40, (BYTE *)&type, 4u);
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
        LODWORD(v37) = iterator._psiContainer;
        if ( iterator._psiContainer == (IShellItem *)-1LL )
        {
          if ( *(_QWORD *)&iterator._hr )
          {
            v37 = -1LL;
            do
              ++v37;
            while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v37) );
          }
          else
          {
            v37 = 0LL;
          }
          iterator._psiContainer = (IShellItem *)v37;
        }
        CharLowerBuffW(*(LPWSTR *)&iterator._hr, v37);
        v38 = -1LL;
        type = Unknown;
        do
          ++v38;
        while ( *(_WORD *)(*(_QWORD *)&iterator._hr + 2 * v38) );
        HashData(*(BYTE **)&iterator._hr, 2 * v38, (BYTE *)&type, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              &spszId,
                                              L"file_%u",
                                              (unsigned int)type);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&iterator);
    }
    goto LABEL_150;
  }
LABEL_166:
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStoreName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
