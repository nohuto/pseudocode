/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18020A24C
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801F4B20 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208FB8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180209CE4 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801603D8 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801C8838 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C8838.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180208430 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18020846C (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180208500 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180208DC0 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 *     PropVariantToIDList @ 0x18020AA38 (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048A4B8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        const wchar_t *pszUILanguage,
        IItem *pItem,
        LoggerHelpers::SuggestionType *pSuggestionType)
{
  int ItemHistoryIdentity; // r14d
  int As; // eax
  char ptr; // cl
  GETPROPERTYSTOREFLAGS v9; // r8d
  bool v10; // bl
  LoggerHelpers::SuggestionType v11; // eax
  _ITEMIDLIST *obj; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszItemType; // [rsp+30h] [rbp-59h] BYREF
  _tagpropertykey v15; // [rsp+50h] [rbp-39h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST> spItemList; // [rsp+70h] [rbp-19h] BYREF
  CPropVariant spvAppShortcut; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+F8h] [rbp+6Fh] BYREF
  CPropertyStoreHelper psh; // [rsp+100h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+108h] [rbp+7Fh] BYREF

  *pSuggestionType = 3;
  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  ItemHistoryIdentity = pItem->BindToHandler(
                          pItem,
                          &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&spShellItem);
  if ( ItemHistoryIdentity >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
      0LL);
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            &psh,
                            spShellItem.ptr_,
                            GPS_FASTPROPERTIESONLY,
                            c_rgPropertyKeys,
                            5u);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_45:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
      goto LABEL_46;
    }
    v15 = PKEY_ConnectedSearch_IsHistoryItem;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&psh, &v15, (bool *)&spsi2);
    if ( As == -2147023728 )
    {
      ptr = 0;
      As = 0;
    }
    else
    {
      ptr = (char)spsi2.ptr_;
    }
    if ( As < 0 || !ptr )
    {
      memset(&spszItemType, 0, sizeof(spszItemType));
      v15 = PKEY_ItemType;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemType);
      spszItemType._cchStringData = -1LL;
      spszItemType._cchStringDataCapacity = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &psh,
                  &v15,
                  &spszItemType._pszStringData) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &spszItemType,
               L"historyitem",
               0xFFFFFFFFFFFFFFFFuLL) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &spszItemType,
               L"favoriteitem",
               0xFFFFFFFFFFFFFFFFuLL) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &spszItemType,
               L".url",
               0xFFFFFFFFFFFFFFFFuLL) == 2 )
        {
          *pSuggestionType = 10;
        }
        else
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &spszItemType,
                 L".appcontent-ms",
                 0xFFFFFFFFFFFFFFFFuLL) == 2
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &spszItemType,
                 L"Search.Contact",
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            *pSuggestionType = 11;
            goto LABEL_44;
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &spszItemType,
                 L".settingcontent-ms",
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            *pSuggestionType = 4;
            goto LABEL_44;
          }
        }
      }
      if ( *pSuggestionType == 3 )
      {
        spvAppShortcut.vt = 0;
        spItemList._obj = 0LL;
        if ( psh._pStore->GetValue(psh._pStore, &PKEY_AppUserModel_BestShortcut, &spvAppShortcut) < 0
          || PropVariantToIDList(&spvAppShortcut, &spItemList._obj) < 0 )
        {
          v15 = PKEY_ConnectedSearch_Type;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                      (wil::PropertyStoreHelperBase<IPropertyStore> *)&psh,
                      &v15,
                      (unsigned int *)&spsi2) < 0 )
          {
            spsi2.ptr_ = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                        &spShellItem,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&spsi2) >= 0
              && (unsigned int)GetKindFlags(spsi2.ptr_) == 2 )
            {
              *pSuggestionType = 9;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
          }
          else
          {
            v11 = Protocol;
            if ( ((LODWORD(spsi2.ptr_) - 6) & 0xFFFFFFFB) != 0 )
            {
              if ( LODWORD(spsi2.ptr_) != 11
                || (pvar.vt = 0,
                    v15 = PKEY_AppUserModel_ID,
                    v10 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                                 (wil::PropertyStoreHelperBase<IPropertyStore> *)&psh,
                                 &v15,
                                 &pvar) >= 0,
                    PropVariantClear(&pvar),
                    !v10) )
              {
                v11 = File;
              }
            }
            *pSuggestionType = v11;
          }
        }
        else
        {
          *pSuggestionType = 2;
        }
        obj = spItemList._obj;
        spItemList._obj = 0LL;
        CoTaskMemFree(obj);
        PropVariantClear(&spvAppShortcut);
      }
      goto LABEL_44;
    }
    memset(&spszItemType, 0, sizeof(spszItemType));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemType);
    spszItemType._cchStringData = -1LL;
    spszItemType._cchStringDataCapacity = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            pszUILanguage,
                            spShellItem.ptr_,
                            v9,
                            &spszItemType._pszStringData,
                            (ConnectedSearchHistoryType *)&spsi2);
    if ( ItemHistoryIdentity >= 0 )
    {
      switch ( LODWORD(spsi2.ptr_) )
      {
        case 1:
          goto LABEL_14;
        case 3:
          *pSuggestionType = 5;
          break;
        case 4:
          *pSuggestionType = 7;
          break;
        case 8:
          *pSuggestionType = 6;
          break;
        case 0xC:
LABEL_14:
          *pSuggestionType = 8;
          break;
      }
    }
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItemType);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  return (unsigned int)ItemHistoryIdentity;
}
