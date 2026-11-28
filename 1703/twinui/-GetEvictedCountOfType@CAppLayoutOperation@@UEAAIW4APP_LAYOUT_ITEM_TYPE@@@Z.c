/*
 * XREFs of ?GetEvictedCountOfType@CAppLayoutOperation@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E1640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::GetEvictedCountOfType(CAppLayoutOperation *this, APP_LAYOUT_ITEM_TYPE itemType)
{
  unsigned int v2; // edi
  char v3; // si
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v5; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+20h] [rbp-68h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0;
  v3 = itemType;
  if ( (itemType & 1) != 0 )
  {
    v5 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil>,1,0>::IAppLayoutOperationBuilder::IUnknown::__vftable;
    spEnum.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    if ( (*((int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *))v5->QueryInterface
          + 14))(
           v5,
           &spEnum) >= 0 )
    {
      while ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
      {
        if ( !this->_spAppLayoutOld.ptr_->ContainsApp(this->_spAppLayoutOld.ptr_, aleItem.pImmApp) )
          ++v2;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  }
  if ( (v3 & 4) != 0
    && (*((unsigned int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, __int64))this->QueryInterface
        + 10))(
         this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil>,1,0>::IAppLayoutOperationBuilder::IUnknown::__vftable,
         4LL)
    && !this->_spAppLayoutOld.ptr_->GetItemCountOfType(this->_spAppLayoutOld.ptr_, ALIT_BUFFER) )
  {
    ++v2;
  }
  return v2;
}
