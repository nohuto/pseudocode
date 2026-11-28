/*
 * XREFs of ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18048A294
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18048BC9C (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18048C4DC (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18021F148 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetActionInformation(
        IShellItem *psi,
        wchar_t **ppszActionName,
        wchar_t **ppszActivationContext,
        wchar_t **ppszActionTitle)
{
  wchar_t *pszStringData; // r12
  wchar_t *v9; // r13
  wchar_t *v10; // r15
  IDLHID v11; // ecx
  _ITEMIDLIST_ABSOLUTE *v12; // r8
  int PropStoreFromItem; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActionTitle; // [rsp+20h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivationContext; // [rsp+38h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActionName; // [rsp+50h] [rbp-41h] BYREF
  _tagpropertykey v21; // [rsp+70h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActionDescription; // [rsp+90h] [rbp-1h] BYREF
  CPropertyStoreHelper propStore; // [rsp+F8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+100h] [rbp+6Fh] BYREF

  if ( ppszActivationContext )
    *ppszActivationContext = 0LL;
  if ( ppszActionName )
    *ppszActionName = 0LL;
  if ( ppszActionTitle )
    *ppszActionTitle = 0LL;
  memset(&spszActionName, 0, sizeof(spszActionName));
  pszStringData = 0LL;
  v9 = 0LL;
  memset(&spszActivationContext, 0, sizeof(spszActivationContext));
  v10 = 0LL;
  memset(&spszActionTitle, 0, sizeof(spszActionTitle));
  memset(&spszActionDescription, 0, sizeof(spszActionDescription));
  spPropStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v11, psi, v12, (void **)&spPropStore.ptr_);
  if ( PropStoreFromItem < 0 )
  {
    PropStoreFromItem = -2147023728;
  }
  else
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
    if ( ppszActionName )
    {
      v21 = PKEY_Actions_ActionName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionName);
      spszActionName._cchStringData = -1LL;
      spszActionName._cchStringDataCapacity = -1LL;
      v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore,
              &v21,
              &spszActionName._pszStringData);
      pszStringData = spszActionName._pszStringData;
      PropStoreFromItem = v14;
    }
    if ( PropStoreFromItem >= 0 )
    {
      if ( ppszActivationContext )
      {
        v21 = PKEY_Actions_ActivationContext;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
        spszActivationContext._cchStringData = -1LL;
        spszActivationContext._cchStringDataCapacity = -1LL;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                &v21,
                &spszActivationContext._pszStringData);
        v9 = spszActivationContext._pszStringData;
        PropStoreFromItem = v15;
      }
      if ( PropStoreFromItem >= 0 && ppszActionTitle )
      {
        v21 = PKEY_Comment;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionTitle);
        spszActionTitle._cchStringData = -1LL;
        spszActionTitle._cchStringDataCapacity = -1LL;
        v16 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                &v21,
                &spszActionTitle._pszStringData);
        v10 = spszActionTitle._pszStringData;
        PropStoreFromItem = v16;
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  }
  if ( PropStoreFromItem >= 0 )
  {
    if ( ppszActivationContext )
    {
      memset(&spszActivationContext, 0, sizeof(spszActivationContext));
      *ppszActivationContext = v9;
    }
    if ( ppszActionName )
    {
      memset(&spszActionName, 0, sizeof(spszActionName));
      *ppszActionName = pszStringData;
    }
    if ( ppszActionTitle )
    {
      memset(&spszActionTitle, 0, sizeof(spszActionTitle));
      *ppszActionTitle = v10;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionDescription);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionTitle);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionName);
  return (unsigned int)PropStoreFromItem;
}
