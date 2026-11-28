/*
 * XREFs of _lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__1 @ 0x1803001D8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180309A80 (std--_Func_impl_std--_Callable_obj__lambda_0b169120328cbf101b0d152d056b191b__0__std_ea_180309A80.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180309AE0 (std--_Func_impl_std--_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std_ea_180309AE0.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__1(
        const ModalWindowExperienceManager::ShowForContractByExtensionID::__l47::<lambda_110f9d3f191f1198bff3cdfb653b8abe> *__that,
        __int64 a2)
{
  std::_Ptr_base<wil::srwlock> *p_extensionID; // rcx
  std::_Ref_count_base *v5; // r8
  wil::srwlock *v6; // rdx
  std::_Ref_count_base *v7; // r8
  wil::srwlock *v8; // rdx
  ModalWindowExperienceManager *v9; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt

  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  __that->extensionID.m_ptr._Rep = 0LL;
  p_extensionID = (std::_Ptr_base<wil::srwlock> *)&__that->extensionID;
  p_extensionID->_Ptr = 0LL;
  v5 = *(std::_Ref_count_base **)(a2 + 16);
  v6 = *(wil::srwlock **)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->_Uses);
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(p_extensionID, v6, v5);
  __that->contractID.m_ptr._Ptr = 0LL;
  __that->contractID.m_ptr._Rep = 0LL;
  v7 = *(std::_Ref_count_base **)(a2 + 32);
  v8 = *(wil::srwlock **)(a2 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)&v7->_Uses);
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    (std::_Ptr_base<wil::srwlock> *)&__that->contractID,
    v8,
    v7);
  __that->activatedEventArgs.ptr_ = *(IInspectable **)(a2 + 40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&__that->activatedEventArgs);
  v9 = *(ModalWindowExperienceManager **)(a2 + 48);
  __that->_this.ptr_ = v9;
  if ( v9 )
  {
    rawValue = v9->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v11 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v9->refCount_, rawValue + 1, rawValue);
        if ( v11 != rawValue )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
  }
}
