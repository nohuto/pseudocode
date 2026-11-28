/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18023C850 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18019DA84 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x1804C099C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x1804C1FC0 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C24B8 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C2EBC (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C2F84 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x1804C3010 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1804C3094 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x1804C33BC (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(IShellItem *pShellItem)
{
  int UILanguage; // edi
  ConnectedSearchHistoryType v3; // r8d
  int ItemHistoryIdentity; // ebx
  ConnectedSearchHistoryType v5; // edi
  wchar_t *pszStringData; // rsi
  wchar_t *v7; // rax
  wchar_t *v8; // r9
  Windows::Internal::IComPoolTask *v9; // rdx
  Windows::Internal::TaskApartment v10; // ecx
  unsigned __int32 v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIdentity; // [rsp+30h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLocalWeights; // [rsp+48h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivationContext; // [rsp+60h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+78h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+90h] [rbp+17h] BYREF
  bool fHistoryExists; // [rsp+E8h] [rbp+6Fh] BYREF
  ConnectedSearchHistoryType type; // [rsp+F0h] [rbp+77h] BYREF

  memset(&spszUILanguage, 0, sizeof(spszUILanguage));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  spszUILanguage._cchStringData = -1LL;
  spszUILanguage._cchStringDataCapacity = -1LL;
  UILanguage = GetUILanguage(&spszUILanguage._pszStringData);
  if ( UILanguage >= 0 )
  {
    memset(&spszIdentity, 0, sizeof(spszIdentity));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIdentity);
    spszIdentity._cchStringData = -1LL;
    spszIdentity._cchStringDataCapacity = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            spszUILanguage._pszStringData,
                            pShellItem,
                            v3,
                            &spszIdentity._pszStringData,
                            &type);
    if ( ItemHistoryIdentity >= 0 )
    {
      v5 = type;
      if ( (type == StartGrid || type > StartList && (type <= MostFrequentlyUsed || type == RecentlyAdded))
        && _ShouldAddItemToHistory(type, pShellItem) )
      {
        pszStringData = spszIdentity._pszStringData;
        ItemHistoryIdentity = _HistoryItemExists(spszIdentity._pszStringData, &fHistoryExists);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( !fHistoryExists )
          {
            memset(&spszDisplayName, 0, sizeof(spszDisplayName));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
            spszDisplayName._cchStringData = -1LL;
            spszDisplayName._cchStringDataCapacity = -1LL;
            ItemHistoryIdentity = _GetItemDisplayName(pShellItem, &spszDisplayName._pszStringData);
            if ( ItemHistoryIdentity >= 0 )
            {
              memset(&spszActivationContext, 0, sizeof(spszActivationContext));
              v7 = 0LL;
              memset(&spszLocalWeights, 0, sizeof(spszLocalWeights));
              v8 = 0LL;
              if ( v5 == StartGrid )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
                spszActivationContext._cchStringData = -1LL;
                spszActivationContext._cchStringDataCapacity = -1LL;
                _GetActivationContext(pShellItem, &spszActivationContext._pszStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalWeights);
                spszLocalWeights._cchStringData = -1LL;
                spszLocalWeights._cchStringDataCapacity = -1LL;
                _GetLocalWeights(pShellItem, &spszLocalWeights._pszStringData);
                v8 = spszActivationContext._pszStringData;
                pShellItem = 0LL;
                v7 = spszLocalWeights._pszStringData;
              }
              ItemHistoryIdentity = _SerializeAsShellLink(
                                      pShellItem,
                                      pszStringData,
                                      spszDisplayName._pszStringData,
                                      v8,
                                      v7);
              if ( ItemHistoryIdentity >= 0 )
              {
                v11 = _InterlockedIncrement(&s_cHistoryItems);
                if ( v11 == 1 || v11 >= 0x3E8 )
                  Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(v10, v9);
                pszStringData = spszIdentity._pszStringData;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalWeights);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
          }
          if ( ItemHistoryIdentity >= 0 )
          {
            UAFireEvent(&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, UAE_TIME, pszStringData, 0x2710u);
            UAFireEvent(&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, UAE_LAUNCH, pszStringData, 0);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIdentity);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  return (unsigned int)UILanguage;
}
