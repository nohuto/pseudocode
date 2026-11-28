/*
 * XREFs of ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180208DC0
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18020A24C (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x180208574 (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A6A0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z @ 0x18020A74C (-ParseKindFlags@@YA-AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetKindFlags(IShellItem2 *psi2)
{
  KIND_FLAGS v2; // edi
  unsigned __int16 v3; // dx
  const tagPROPVARIANT *v4; // r8
  wil::PropVariant sPropVar; // [rsp+30h] [rbp-28h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  v2 = KF_DEFAULT;
  propStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&propStore);
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &propStore,
         psi2,
         GPS_FASTPROPERTIESONLY,
         &PKEY_Kind,
         1u) >= 0 )
  {
    sPropVar.vt = 0;
    if ( propStore.m_propStore.ptr_->GetValue(propStore.m_propStore.ptr_, &PKEY_Kind, &sPropVar) >= 0
      && sPropVar.vt
      && (int)wil::PropVariant::ChangeType(&sPropVar, v3, v4) >= 0 )
    {
      v2 = ParseKindFlags(&sPropVar);
    }
    PropVariantClear(&sPropVar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  return (unsigned int)v2;
}
