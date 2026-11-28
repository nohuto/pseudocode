/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1804BBC00
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1804BC100 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, IPropertyStore **ppps)
{
  Microsoft::WRL::ComPtr<IPropertyStore> *p_spps; // rdi
  signed int v4; // ebx
  IShellItem2 *ptr; // rbx
  IPropertyStoreFactory *v6; // rbx
  Microsoft::WRL::ComPtr<IPropertyStoreFactory> sppsf; // [rsp+40h] [rbp-59h] BYREF
  _tagpropertykey rgProps[6]; // [rsp+50h] [rbp-49h] BYREF

  *ppps = 0LL;
  p_spps = &this->_spps;
  v4 = this->_spps.ptr_ == 0LL ? 0x80004005 : 0;
  if ( !this->_spps.ptr_ )
  {
    ptr = this->_spsi.ptr_;
    sppsf.ptr_ = 0LL;
    rgProps[0] = PKEY_Tile_Background;
    rgProps[1] = PKEY_ItemNameDisplay;
    rgProps[2] = PKEY_Tile_LongDisplayName;
    rgProps[3] = PKEY_ItemNameSortOverride;
    rgProps[4] = PKEY_AppUserModel_ID;
    rgProps[5] = PKEY_ShareTarget_Description;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsf);
    v4 = ptr->BindToHandler(
           ptr,
           0LL,
           &BHID_PropertyStore,
           &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           (void **)&sppsf.ptr_);
    if ( v4 >= 0 )
    {
      v6 = sppsf.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spps);
      v4 = ((__int64 (__fastcall *)(IPropertyStoreFactory *, _tagpropertykey *, __int64))v6->GetPropertyStoreForKeys)(
             v6,
             rgProps,
             6LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsf);
  }
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)p_spps);
    v4 = 0;
    *ppps = p_spps->ptr_;
  }
  return (unsigned int)v4;
}
