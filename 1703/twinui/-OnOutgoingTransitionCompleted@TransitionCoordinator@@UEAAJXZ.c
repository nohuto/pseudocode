/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x1800182A0
 * Callers:
 *     ?OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ @ 0x180018FB0 (-OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x18047B2C0 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v3; // zf
  int v4; // eax
  volatile unsigned int v5; // edi
  ITabletModeController *v6; // rdx
  TransitionCoordinator::OnOutgoingTransitionCompleted::__l5::<lambda_3970e8c090f727b5546d9152da2a49ac> plambda; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> >,1,0>::ITabletModeChangeListener::IUnknown::__vftable) )
  {
    if ( BYTE1(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> >,1,0>::ITabletModeChangeListener::IUnknown::__vftable) )
    {
      v3 = this->m_tabletModeController.ptr_ == 0LL;
      plambda = 0;
      v4 = 1;
      if ( !v3 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= this->refcount_ )
            break;
          v6 = &this->m_tabletModeController.ptr_[2 * v5];
          if ( LODWORD(v6->__vftable) == 1 )
            v4 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
                   &plambda,
                   (const unsigned int *)&v6->__vftable + 1,
                   (Microsoft::WRL::ComPtr<ITransitionNotification> *)&v6[1]);
          ++v5;
        }
        while ( v4 );
      }
    }
  }
  return 0LL;
}
