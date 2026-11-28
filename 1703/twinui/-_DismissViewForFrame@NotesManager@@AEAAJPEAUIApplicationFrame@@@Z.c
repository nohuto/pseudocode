/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x18035E404
 * Callers:
 *     ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180348FF0 (-OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x180341C8C (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18036367C (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803660AC (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_DismissViewForFrame(NotesManager *this, IApplicationFrame *pFrame)
{
  unsigned int My_val; // eax
  unsigned int v5; // ett
  unsigned int v6; // r13d
  bool v7; // r12
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // r14
  unsigned int v11; // edi
  NotesManager::ViewInfo *Ptr; // rdx
  NotesManager::ViewInfo *v13; // roff
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  HRESULT v16; // eax
  bool v17; // r15
  const char *v18; // r9
  IApplicationFrameWrapper *v19; // rcx
  NotesManager::ViewInfo *v20; // rdi
  HRESULT v21; // eax
  HRESULT v22; // eax
  HRESULT started; // eax
  unsigned int v24; // edx
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+28h] [rbp-48h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> lastViewPtr; // [rsp+38h] [rbp-38h] BYREF
  NotesManager::_DismissViewForFrame::__l18::<lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2> functor; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  CSRWLock *writeLock; // [rsp+B0h] [rbp+40h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > findIter; // [rsp+B8h] [rbp+48h] BYREF
  CSRWLock *p_m_closeTypeDetectionLock; // [rsp+C0h] [rbp+50h]

  _m_prefetchw(&this->m_closeApplicationStarted);
  My_val = this->m_closeApplicationStarted._My_val;
  do
  {
    v5 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_closeApplicationStarted, My_val, My_val);
  }
  while ( v5 != My_val );
  v6 = My_val;
  v7 = My_val != 0;
  viewInfoPtr = 0LL;
  lastViewPtr = 0LL;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  writeLock = &this->m_viewInfosLock;
  AcquireSRWLockExclusive(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast && i->_Ptr->m_frameWrapper.ptr_->IsEqualByFrame(i->_Ptr->m_frameWrapper.ptr_, pFrame) != 1;
        ++i )
  {
    ;
  }
  findIter._Ptr = i;
  if ( i == this->m_viewInfos._Mylast )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE0Cu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
    goto LABEL_16;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    &viewInfoPtr,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
  Ptr = viewInfoPtr._Ptr;
  v13 = viewInfoPtr._Ptr;
  _m_prefetchw(viewInfoPtr._Ptr);
  v14 = v13->m_frameDestroyed._My_val;
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange((volatile signed __int32 *)Ptr, v14, v14);
  }
  while ( v15 != v14 );
  if ( !v14 )
  {
    _InterlockedExchange((volatile __int32 *)viewInfoPtr._Ptr, 1);
    functor.__this = this;
    functor.findIter = &findIter;
    functor.isAppClosing = v7;
    functor.lastViewPtr = &lastViewPtr;
    v16 = wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___(&functor);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE1Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v16);
      goto LABEL_15;
    }
    if ( writeLock )
      ReleaseSRWLockExclusive(&writeLock->m_SRWLock);
    v17 = 0;
    p_m_closeTypeDetectionLock = &this->m_closeTypeDetectionLock;
    AcquireSRWLockExclusive(&this->m_closeTypeDetectionLock.m_SRWLock);
    v19 = this->m_frameUserAttemptedToClose.ptr_;
    v20 = viewInfoPtr._Ptr;
    if ( v19 )
    {
      if ( v19 != viewInfoPtr._Ptr->m_frameWrapper.ptr_ )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xE26u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_frameUserAttemptedToClose);
    }
    else
    {
      v17 = v6 == 0;
    }
    if ( this != (NotesManager *)-440LL )
      ReleaseSRWLockExclusive(&this->m_closeTypeDetectionLock.m_SRWLock);
    v21 = NotesManager::_RemoveFromPresentationRegistration(this, v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xE32u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v21);
    v22 = this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(this->m_appFrameFactory.ptr_, v20->m_frameWrapper.ptr_);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xE34u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v22);
    started = v20->m_view.ptr_->Navigate(v20->m_view.ptr_, NavigationLevel_Inactive);
    v11 = started;
    if ( started < 0 )
    {
      v24 = 3637;
LABEL_39:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        started);
      goto LABEL_41;
    }
    if ( lastViewPtr._Ptr )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v24 = 3642;
        goto LABEL_39;
      }
    }
    else if ( v17 )
    {
      started = NotesManager::_StartCloseApplication(this);
      v11 = started;
      if ( started < 0 )
      {
        v24 = 3648;
        goto LABEL_39;
      }
    }
    v11 = 0;
    goto LABEL_41;
  }
  v11 = 0;
LABEL_15:
  p_m_viewInfosLock = writeLock;
LABEL_16:
  if ( p_m_viewInfosLock )
    ReleaseSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
LABEL_41:
  if ( lastViewPtr._Rep )
    std::_Ref_count_base::_Decref(lastViewPtr._Rep);
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  return v11;
}
