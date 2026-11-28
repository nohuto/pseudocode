/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18035D154
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362D08 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18036367C (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180367740 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(
        NotesManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  NotesManager *v2; // r15
  unsigned int v3; // esi
  char v4; // r12
  CSRWLock *p_m_closingViewInfosLock; // rbx
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> *p_m_closingViewInfos; // r13
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *Myfirst; // r14
  const char *v9; // r9
  HRESULT v10; // eax
  HRESULT v11; // eax
  CSRWLock *writeLock; // [rsp+20h] [rbp-68h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > result; // [rsp+30h] [rbp-58h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  bool needsFrameDestruction; // [rsp+A0h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frameWrapperToDestroy; // [rsp+A8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  v4 = 0;
  needsFrameDestruction = 0;
  frameWrapperToDestroy.ptr_ = 0LL;
  viewInfoPtr = 0LL;
  p_m_closingViewInfosLock = &this->m_closingViewInfosLock;
  writeLock = &this->m_closingViewInfosLock;
  AcquireSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
  p_m_closingViewInfos = &v2->m_closingViewInfos;
  if ( v2->m_closingViewInfos._Myfirst == v2->m_closingViewInfos._Mylast )
  {
    if ( p_m_closingViewInfosLock )
      ReleaseSRWLockExclusive(&p_m_closingViewInfosLock->m_SRWLock);
  }
  else
  {
    Mylast = v2->m_closingViewInfos._Mylast;
    Myfirst = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)p_m_closingViewInfos->_Myfirst;
    if ( p_m_closingViewInfos->_Myfirst != Mylast )
    {
      do
      {
        if ( (unsigned int)SHIsSameObject_4(
                             *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&Myfirst->_Ptr->_imagePath._Bx._Alias[8],
                             view) )
          break;
        ++Myfirst;
      }
      while ( Myfirst != (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Mylast );
      p_m_closingViewInfos = &v2->m_closingViewInfos;
    }
    if ( Myfirst == (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v2->m_closingViewInfos._Mylast )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x15E0u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147023728);
      if ( p_m_closingViewInfosLock )
        ReleaseSRWLockExclusive(&p_m_closingViewInfosLock->m_SRWLock);
      v3 = -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(&viewInfoPtr, Myfirst);
      _m_prefetchw(viewInfoPtr._Ptr);
      if ( !_InterlockedOr((volatile signed __int32 *)viewInfoPtr._Ptr, 0) )
      {
        v4 = 1;
        needsFrameDestruction = 1;
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&frameWrapperToDestroy,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&viewInfoPtr._Ptr->m_frameWrapper);
      }
      try
      {
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
          p_m_closingViewInfos,
          &result,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)Myfirst);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x15EEu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
        v3 = 0;
        v2 = this;
        v4 = needsFrameDestruction;
      }
      if ( writeLock )
        ReleaseSRWLockExclusive(&writeLock->m_SRWLock);
      if ( v4 )
      {
        v10 = v2->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(
                v2->m_appFrameFactory.ptr_,
                frameWrapperToDestroy.ptr_);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x15F3u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10);
      }
      v11 = NotesManager::_RemoveFromPresentationRegistration(v2, viewInfoPtr._Ptr);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x15F6u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v11);
      if ( viewInfoPtr._Rep )
        std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frameWrapperToDestroy);
  return v3;
}
