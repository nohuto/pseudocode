/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180308D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800B7BE4 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800B7CB0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18020744C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ??4?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180301614 (--4-$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016A0 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18030D838 (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180497D2C (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        IServiceProvider *__formal)
{
  __int64 v3; // r8
  std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *v4; // r9
  _RTL_CRITICAL_SECTION *p_m_viewDispatcher; // rsi
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rbx
  unsigned int ptr; // r12d
  unsigned int ptr_high; // r15d
  unsigned int v9; // r14d
  unsigned int v10; // r13d
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v11; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Mylast; // rcx
  std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> *p_LockCount; // rdi
  __int64 v14; // r8
  std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *v15; // r9
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v16; // rsi
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> viewDispatcher; // [rsp+28h] [rbp-49h] BYREF
  std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> rgViews; // [rsp+30h] [rbp-41h] BYREF
  float v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *v24; // [rsp+88h] [rbp+17h]
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService> holographicViewTransitionNotificationService; // [rsp+D8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> sessionIdleDetector; // [rsp+E8h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+F0h] [rbp+7Fh] BYREF

  v22 = -2LL;
  lock.m_ptr = (_RTL_CRITICAL_SECTION *)&rgViews._List._Mysize;
  rgViews._List._Mysize = 0LL;
  rgViews._Vec._Myfirst = 0LL;
  rgViews._List._Mysize = (unsigned __int64)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(
                                              (std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> > *)this,
                                              0LL,
                                              0LL);
  memset(&rgViews._Vec._Mylast, 0, 24);
  v21 = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&rgViews._List._Mysize,
    8uLL,
    v3,
    v4);
  rgViews._List._Myhead = 0LL;
  viewDispatcher.ptr_ = 0LL;
  layoutManager.ptr_ = 0LL;
  sessionIdleDetector.ptr_ = 0LL;
  holographicViewTransitionNotificationService.ptr_ = 0LL;
  p_m_viewDispatcher = (_RTL_CRITICAL_SECTION *)&this->m_viewDispatcher;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
  v24 = &this->m_viewDispatcher;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&rgViews,
    (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&this->refCount_);
  DebugInfo = this->m_csViews.m_cs.DebugInfo;
  Microsoft::WRL::ComPtr<IApplicationFrameFactory>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationFrameFactory> *)&viewDispatcher,
    (const Microsoft::WRL::ComPtr<IApplicationFrameFactory> *)&this->m_rgViews._Vec._Mylast);
  ptr = (unsigned int)this->marshaller_.ptr_;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(
    (Microsoft::WRL::ComPtr<IAgileReference> *)&layoutManager,
    (const Microsoft::WRL::ComPtr<IAgileReference> *)&this->m_frameEventsCookie);
  ptr_high = HIDWORD(this->marshaller_.ptr_);
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(
    (Microsoft::WRL::ComPtr<IAgileReference> *)&sessionIdleDetector,
    (const Microsoft::WRL::ComPtr<IAgileReference> *)&this->m_sessionIdleCookie);
  v9 = *(_DWORD *)&this->gapB0;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(
    (Microsoft::WRL::ComPtr<IAgileReference> *)&holographicViewTransitionNotificationService,
    (const Microsoft::WRL::ComPtr<IAgileReference> *)&this->m_rgViews._Mask);
  v10 = *((_DWORD *)&this->gapB0 + 1);
  v11.refCount = (unsigned __int64)this->refCount_;
  if ( v11.refCount )
  {
    this->refCount_.refCount = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer))(*(_QWORD *)v11.refCount
                                                                                          + 16LL))(v11);
  }
  this->m_csViews.m_cs.DebugInfo = 0LL;
  Mylast = this->m_rgViews._Vec._Mylast;
  if ( Mylast )
  {
    this->m_rgViews._Vec._Mylast = 0LL;
    ((void (__fastcall *)(std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *))Mylast->_Ptr->_Myval.first)(Mylast);
  }
  LODWORD(this->marshaller_.ptr_) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_frameEventsCookie);
  HIDWORD(this->marshaller_.ptr_) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sessionIdleCookie);
  *(_DWORD *)&this->gapB0 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_rgViews._Mask);
  *((_DWORD *)&this->gapB0 + 1) = 0;
  p_LockCount = (std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> *)&this->m_csViews.m_cs.LockCount;
  if ( &rgViews._List._Mysize != (unsigned __int64 *)p_LockCount )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
      p_LockCount,
      (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&rgViews._List._Mysize);
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(&p_LockCount->_List);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      p_LockCount,
      8uLL,
      v14,
      v15);
  }
  if ( p_m_viewDispatcher )
    LeaveCriticalSection(p_m_viewDispatcher);
  if ( sessionIdleDetector.ptr_ && v9 )
    sessionIdleDetector.ptr_->Unregister(sessionIdleDetector.ptr_, v9);
  if ( layoutManager.ptr_ && ptr_high )
    layoutManager.ptr_->UnregisterForLayoutChanges(layoutManager.ptr_, ptr_high);
  v16 = viewDispatcher.ptr_;
  if ( viewDispatcher.ptr_ && ptr )
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *, _QWORD))viewDispatcher.ptr_->RegisterForViewEvents)(
      viewDispatcher.ptr_,
      ptr);
  if ( holographicViewTransitionNotificationService.ptr_ && v10 )
    holographicViewTransitionNotificationService.ptr_->Unregister(
      holographicViewTransitionNotificationService.ptr_,
      v10);
  Myhead = rgViews._List._Myhead;
  if ( rgViews._List._Myhead )
    ((void (__fastcall *)(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *, _RTL_CRITICAL_SECTION_DEBUG *))rgViews._List._Myhead->_Next[1]._Myval.first)(
      rgViews._List._Myhead,
      DebugInfo);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&holographicViewTransitionNotificationService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  if ( v16 )
  {
    viewDispatcher.ptr_ = 0LL;
    v16->Release(v16);
  }
  if ( Myhead )
  {
    rgViews._List._Myhead = 0LL;
    ((void (__fastcall *)(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *))Myhead->_Next->_Myval.first)(Myhead);
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&rgViews._Vec._Mylast);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&rgViews._List._Mysize);
  operator delete((void *)rgViews._List._Mysize);
  return 0LL;
}
