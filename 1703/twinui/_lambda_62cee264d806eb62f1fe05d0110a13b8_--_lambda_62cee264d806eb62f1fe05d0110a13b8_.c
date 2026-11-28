/*
 * XREFs of _lambda_62cee264d806eb62f1fe05d0110a13b8_::_lambda_62cee264d806eb62f1fe05d0110a13b8_ @ 0x180300294
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180309B40 (std--_Func_impl_std--_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std_ea_180309B40.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall lambda_62cee264d806eb62f1fe05d0110a13b8_::_lambda_62cee264d806eb62f1fe05d0110a13b8_(
        const ModalWindowExperienceManager::ShowForLaunch::__l26::<lambda_62cee264d806eb62f1fe05d0110a13b8> *__that,
        __int64 a2)
{
  std::_Ptr_base<wil::srwlock> *p_appUserModelID; // rcx
  std::_Ref_count_base *v5; // r8
  wil::srwlock *v6; // rdx
  std::_Ref_count_base *v7; // r8
  wil::srwlock *v8; // rdx
  ModalWindowExperienceManager *v9; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt

  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  __that->appUserModelID.m_ptr._Rep = 0LL;
  p_appUserModelID = (std::_Ptr_base<wil::srwlock> *)&__that->appUserModelID;
  p_appUserModelID->_Ptr = 0LL;
  v5 = *(std::_Ref_count_base **)(a2 + 16);
  v6 = *(wil::srwlock **)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->_Uses);
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    p_appUserModelID,
    v6,
    v5);
  __that->arguments.m_ptr._Ptr = 0LL;
  __that->arguments.m_ptr._Rep = 0LL;
  v7 = *(std::_Ref_count_base **)(a2 + 32);
  v8 = *(wil::srwlock **)(a2 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)&v7->_Uses);
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    (std::_Ptr_base<wil::srwlock> *)&__that->arguments,
    v8,
    v7);
  v9 = *(ModalWindowExperienceManager **)(a2 + 40);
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
