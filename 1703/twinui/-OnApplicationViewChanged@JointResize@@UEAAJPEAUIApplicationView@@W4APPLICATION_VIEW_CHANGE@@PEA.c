/*
 * XREFs of ?OnApplicationViewChanged@JointResize@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802D5350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::OnApplicationViewChanged(
        JointResize *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  int v6; // r8d
  bool v7; // si
  HWND ForegroundWindow; // rbp
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rbx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rcx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  Microsoft::WRL::ComPtr<IApplicationView> associatedView; // [rsp+20h] [rbp-18h] BYREF

  v6 = change - 1;
  if ( v6 )
  {
    if ( v6 == 8
      && LOBYTE(this->m_windowManagementEvents.ptr_)
      && (unsigned int)SHIsSameObject_4(
                         view,
                         *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->gap60) )
    {
      v7 = 1;
      ForegroundWindow = GetForegroundWindow();
      if ( !ForegroundWindow )
        goto LABEL_9;
      associatedView.ptr_ = 0LL;
      parrayT = this->_rgPublish._parrayT;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&associatedView);
      if ( (*(int (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, HWND, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)&parrayT->guidService.Data1 + 40LL))(
             parrayT,
             ForegroundWindow,
             &associatedView) >= 0 )
        v7 = (unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)associatedView.ptr_,
                             *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->gap60) == 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&associatedView);
      if ( v7 )
      {
LABEL_9:
        p_m_sharedActivityData = &this[-1].m_activity.m_sharedActivityData;
        m_pCopy = this[-1].m_activity.m_sharedActivityData.m_pCopy;
LABEL_13:
        ((void (__fastcall *)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *, _QWORD))m_pCopy->m_object.m_callContext.contextMessage)(
          p_m_sharedActivityData,
          0LL);
      }
    }
  }
  else if ( (unsigned int)SHIsSameObject_4(
                            view,
                            *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->gap60)
         || (unsigned int)SHIsSameObject_4(
                            view,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_priviledgedPositioner.ptr_) )
  {
    p_m_sharedActivityData = &this[-1].m_activity.m_sharedActivityData;
    m_pCopy = this[-1].m_activity.m_sharedActivityData.m_pCopy;
    if ( !LOBYTE(this->m_windowManagementEvents.ptr_) )
    {
      (*(void (**)(void))&m_pCopy->m_object.m_CapturedRelatedId.Data1)();
      return 0LL;
    }
    goto LABEL_13;
  }
  return 0LL;
}
