/*
 * XREFs of ?SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z @ 0x180469590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall WindowArrangementView::SetSite(WindowArrangementView *this, CPenWorkspaceExperienceManager *site)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rsi
  bool v5; // bp
  Microsoft::WRL::ComPtr<ITaskService> *p_m_dragVisual; // r14
  IDragVisual *ptr; // rcx
  IDropFeedback *v8; // rcx
  bool v9; // zf
  Microsoft::WRL::ComPtr<IApplicationViewCollection> appViewCollection; // [rsp+40h] [rbp+8h] BYREF

  p_spunkSite = &this->_spunkSite;
  v5 = !this->_spunkSite.ptr_ && site;
  if ( p_spunkSite->ptr_ && !site )
  {
    p_m_dragVisual = (Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dragVisual;
    ptr = this->m_dragVisual.ptr_;
    if ( ptr )
    {
      ptr->Hide(ptr, (DragVisualHideFlags)4LL, 0LL);
      IUnknown_SetSite(p_m_dragVisual->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_dragVisual);
    }
    v8 = this->m_dropFeedback.ptr_;
    if ( v8 )
    {
      IUnknown_SetSite(v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dropFeedback);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideTimer);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_idleAnimationTimer);
    SmartCookie::Unregister(&this->m_placeModeBackContractCookie);
    appViewCollection.ptr_ = 0LL;
    v9 = this->m_appViewCollectionCookie == 0;
    this->m_dismissingView = 1;
    if ( !v9 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
      if ( IUnknown_QueryService(
             p_spunkSite->ptr_,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             (void **)&appViewCollection.ptr_) >= 0 )
      {
        appViewCollection.ptr_->UnregisterForApplicationViewChanges(
          appViewCollection.ptr_,
          this->m_appViewCollectionCookie);
        this->m_appViewCollectionCookie = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, site);
  if ( v5 )
  {
    appViewCollection.ptr_ = 0LL;
    if ( !this->m_appViewCollectionCookie )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
      if ( IUnknown_QueryService(
             p_spunkSite->ptr_,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             (void **)&appViewCollection.ptr_) >= 0 )
        appViewCollection.ptr_->RegisterForApplicationViewChanges(
          appViewCollection.ptr_,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IDragVisualHost,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0>,
          &this->m_appViewCollectionCookie);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewCollection);
  }
  return 0LL;
}
