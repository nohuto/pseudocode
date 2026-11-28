/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x18021DC84
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18021F7E4 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B49B0 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        IShellItem *psi,
        const wchar_t *pszActionName,
        const wchar_t *pszActivationContext,
        const wchar_t *pszActionTitle,
        const wchar_t *pszActionDescription,
        IShellItem **ppsiWrapped)
{
  ITEMIDLIST *v6; // rsi
  int ItemWithPropStore; // edi
  IPropertyStore *pStore; // rbx
  const _GUID *v13; // r9
  CPropertyStoreHelper propStore; // [rsp+30h] [rbp-20h] BYREF
  __int16 v16; // [rsp+38h] [rbp-18h] BYREF
  const wchar_t *v17; // [rsp+40h] [rbp-10h]

  v6 = (ITEMIDLIST *)ppsiWrapped;
  ppsiWrapped = 0LL;
  *(_QWORD *)&v6->mkid.cb = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppsiWrapped);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppsiWrapped);
  if ( ItemWithPropStore >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)ppsiWrapped);
    v17 = pszActionName;
    pStore = propStore._pStore;
    v16 = 31;
    ItemWithPropStore = propStore._pStore->SetValue(
                          propStore._pStore,
                          &PKEY_Actions_ActionName,
                          (const tagPROPVARIANT *)&v16);
    if ( ItemWithPropStore >= 0 )
    {
      v16 = 31;
      v17 = pszActivationContext;
      ItemWithPropStore = pStore->SetValue(pStore, &PKEY_Actions_ActivationContext, (const tagPROPVARIANT *)&v16);
      if ( ItemWithPropStore >= 0 )
      {
        v16 = 31;
        v17 = pszActionTitle;
        ItemWithPropStore = pStore->SetValue(pStore, &PKEY_Comment, (const tagPROPVARIANT *)&v16);
        if ( ItemWithPropStore >= 0 )
        {
          v17 = pszActionDescription;
          v16 = 31;
          ItemWithPropStore = pStore->SetValue(
                                pStore,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                (const tagPROPVARIANT *)&v16);
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                            IDLHID_ACTIONPROPERTIES,
                            psi,
                            (IUnknown *)ppsiWrapped,
                            v13,
                            v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppsiWrapped);
  return (unsigned int)ItemWithPropStore;
}
