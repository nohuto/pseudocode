/*
 * XREFs of _lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe_ @ 0x180300078
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_0b169120328cbf101b0d152d056b191b___ @ 0x1802FE234 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64)_--function_.c)
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_110f9d3f191f1198bff3cdfb653b8abe___ @ 0x1802FE2AC (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64_ea_1802FE2AC.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18030AD10 (std--_Func_impl_std--_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std_ea_18030AD10.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18030AD70 (std--_Func_impl_std--_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std_ea_18030AD70.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe_(
        ModalWindowExperienceManager::ShowForContractByExtensionID::__l47::<lambda_110f9d3f191f1198bff3cdfb653b8abe> *__that,
        __int64 a2)
{
  __int64 v2; // r10
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_extensionID; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // rcx
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_contractID; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **v8; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v9; // rcx
  IInspectable **v10; // rdx
  ModalWindowExperienceManager::ShowForContractByExtensionID::__l47::<lambda_110f9d3f191f1198bff3cdfb653b8abe> *v11; // r9

  v2 = a2 + 8;
  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  p_extensionID = &__that->extensionID;
  __that->extensionID.m_ptr._Ptr = 0LL;
  __that->extensionID.m_ptr._Rep = 0LL;
  if ( &__that->extensionID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)v2 )
  {
    __that->extensionID.m_ptr._Rep = *(std::_Ref_count_base **)(v2 + 8);
    *(_QWORD *)(v2 + 8) = 0LL;
    Ptr = p_extensionID->m_ptr._Ptr;
    p_extensionID->m_ptr._Ptr = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)v2;
    *(_QWORD *)v2 = Ptr;
  }
  p_contractID = &__that->contractID;
  v8 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)(a2 + 24);
  __that->contractID.m_ptr._Ptr = 0LL;
  __that->contractID.m_ptr._Rep = 0LL;
  if ( &__that->contractID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 24) )
  {
    __that->contractID.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    v9 = p_contractID->m_ptr._Ptr;
    p_contractID->m_ptr._Ptr = *v8;
    *v8 = v9;
  }
  v10 = (IInspectable **)(a2 + 40);
  __that->activatedEventArgs.ptr_ = 0LL;
  if ( &__that->activatedEventArgs != (Microsoft::WRL::ComPtr<IInspectable> *)(a2 + 40) )
  {
    __that->activatedEventArgs.ptr_ = *v10;
    *v10 = 0LL;
  }
  v11 = (ModalWindowExperienceManager::ShowForContractByExtensionID::__l47::<lambda_110f9d3f191f1198bff3cdfb653b8abe> *)(a2 + 48);
  __that->_this.ptr_ = 0LL;
  if ( &__that->_this != (Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)v11 )
  {
    __that->_this.ptr_ = v11->__this;
    v11->__this = 0LL;
  }
}
