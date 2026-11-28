/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180379D90
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180378D10 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18037914C (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1803791FC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180379558 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18037A544 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::_ParseAsContact(
        CAppInstanceFolder *this,
        wchar_t *pszDisplayName,
        IBindCtx *pbc,
        _ITEMID_CHILD **ppidl)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsSource; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spunk; // [rsp+30h] [rbp-20h] BYREF
  APPINSTITEM appItem; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v14 = -2LL;
  spps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  v8 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spps.ptr_);
  if ( v8 >= 0 )
  {
    spunk.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunk);
    v8 = pbc->GetObjectParam(pbc, (wchar_t *)L"ParseAsContact", (IUnknown **)&spunk);
    if ( v8 >= 0 )
    {
      sppsSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsSource);
      v8 = spunk.ptr_->QueryInterface(spunk.ptr_, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&sppsSource);
      if ( v8 >= 0 )
      {
        v8 = SHCopyPropertyStore(spps.ptr_, sppsSource.ptr_);
        if ( v8 >= 0 )
        {
          v8 = CAppInstanceFolder::_AddContactProperties(this, spps.ptr_, pszDisplayName);
          if ( v8 >= 0 )
          {
            appItem.dwVersion = 1;
            appItem.type = AIT_CONTACT;
            v8 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&appItem, spps.ptr_, ppidl, this->_pmalloc);
            if ( v8 >= 0 )
              ScheduleThumbnailDownload(
                pbc,
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>,
                *ppidl,
                (IAppLayoutItem *)spps.ptr_);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsSource);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  return (unsigned int)v8;
}
