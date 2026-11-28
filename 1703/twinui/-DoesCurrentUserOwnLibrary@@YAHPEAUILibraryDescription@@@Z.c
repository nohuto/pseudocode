/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18039ED98
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F4F8 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180376140 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     SHGetUserSid @ 0x1804AD314 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(ILibraryDescription *pld)
{
  BOOL v2; // edi
  void *v3; // rcx
  _tagpropertykey v5; // [rsp+40h] [rbp-20h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+80h] [rbp+20h] BYREF
  wchar_t *pszCurrentUserSID; // [rsp+88h] [rbp+28h] BYREF
  wchar_t *pszOwnerSID; // [rsp+90h] [rbp+30h] BYREF

  v2 = 1;
  propStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&propStore);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  if ( pld->GetPropertyStore(pld, 0, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&propStore) >= 0 )
  {
    v5 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&propStore, &v5, &pszOwnerSID) >= 0 )
    {
      if ( SHGetUserSid(v3, &pszCurrentUserSID) >= 0 )
      {
        v2 = StrCmpICW(pszOwnerSID, pszCurrentUserSID) == 0;
        LocalFree(pszCurrentUserSID);
      }
      CoTaskMemFree(pszOwnerSID);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  return v2;
}
