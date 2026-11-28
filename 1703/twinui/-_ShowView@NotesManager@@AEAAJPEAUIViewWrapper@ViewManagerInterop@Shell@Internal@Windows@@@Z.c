/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365A80
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180362930 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365F9C (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD20 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Start@$$V@ShowViewOuterInternal@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342494 (--$Start@$$V@ShowViewOuterInternal@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344AF0 (--1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180347C60 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x180352050 (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180362290 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=8
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, HWND__ *view, bool a3)
{
  char v4; // r12
  int v5; // r13d
  CSRWLock *p_m_viewInfosLock; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rsi
  NotesManager::ViewInfo *Ptr; // r8
  signed __int32 My_val; // eax
  signed __int32 v11; // ett
  unsigned int v12; // ebx
  _RTL_SRWLOCK *p_m_SRWLock; // rdi
  HWND__ *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  bool v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rdi
  _QWORD *v20; // rsi
  HRESULT IsScreenLocked; // eax
  int v22; // ebx
  HRESULT v23; // eax
  HRESULT v24; // eax
  signed __int32 v25; // eax
  __int64 v26; // rbx
  HRESULT v27; // eax
  unsigned int v28; // edx
  const char *v29; // r9
  HRESULT v30; // eax
  bool v31; // r8
  char v32; // si
  HRESULT v33; // eax
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pViewInfoPtr[24]; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h]
  HWND__ *hwnd; // [rsp+60h] [rbp-A8h]
  HWND hWnd; // [rsp+68h] [rbp-A0h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+70h] [rbp-98h]
  _RTL_SRWLOCK *v43; // [rsp+78h] [rbp-90h]
  NotesManagerTraceLogging::ShowViewOuterInternal activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  hwnd = view;
  NotesManagerTraceLogging::ShowViewOuterInternal::Start<>(
    (NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder,
    (__int64)view,
    a3);
  v4 = 0;
  *(_OWORD *)&pViewInfoPtr[8] = 0LL;
  v5 = 0;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  SRWLock = &this->m_viewInfosLock.m_SRWLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  Mylast = this->m_viewInfos._Mylast;
  while ( 1 )
  {
    if ( Myfirst == Mylast )
      goto LABEL_14;
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)Myfirst->_Ptr->m_view.ptr_,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)hwnd) )
      break;
    v4 = 0;
    ++v5;
    ++Myfirst;
  }
  v4 = 1;
  Ptr = Myfirst->_Ptr;
  _m_prefetchw(&Myfirst->_Ptr->m_shown);
  My_val = Ptr->m_shown._My_val;
  do
  {
    v11 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&Ptr->m_shown, My_val, My_val);
  }
  while ( v11 != My_val );
  if ( !My_val )
  {
    p_m_SRWLock = &Myfirst->_Ptr->m_lock.m_SRWLock;
    v43 = p_m_SRWLock;
    AcquireSRWLockExclusive(p_m_SRWLock);
    Myfirst->_Ptr->m_isReadyForShow = 1;
    if ( p_m_SRWLock )
      ReleaseSRWLockExclusive(p_m_SRWLock);
    _InterlockedExchange((volatile __int32 *)&Myfirst->_Ptr->m_shown, 1);
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (std::shared_ptr<NotesManager::ViewInfo> *)&pViewInfoPtr[8],
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
    p_m_viewInfosLock = (CSRWLock *)SRWLock;
LABEL_14:
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
    if ( !v4 )
    {
      v12 = -2147418113;
      goto LABEL_55;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&pViewInfoPtr[8] + 8LL), 0);
    v14 = hwnd;
    v15 = (*(__int64 (__fastcall **)(HWND__ *, __int64))(*(_QWORD *)hwnd + 336LL))(hwnd, 4LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD45u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v15);
    *(_QWORD *)pViewInfoPtr = 0LL;
    ntUserViewWrapper.ptr_ = (INtUserViewWrapper *)v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ntUserViewWrapper);
    v16 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&ntUserViewWrapper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)pViewInfoPtr);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 3400;
LABEL_50:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v16);
      goto LABEL_54;
    }
    v19 = *(_QWORD *)&pViewInfoPtr[8];
    v20 = (_QWORD *)(*(_QWORD *)&pViewInfoPtr[8] + 32LL);
    if ( this->m_inPenWorkspace && v5 > 0 )
    {
      LODWORD(frame.ptr_) = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(
                         (NotesManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > >,1,0>,
                         (int *)&frame,
                         v17);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD4Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          IsScreenLocked);
      v22 = LODWORD(frame.ptr_) != 0 ? 4 : 0;
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 48LL))(*v20, (unsigned int)(v22 + 13));
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD52u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v23);
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)pViewInfoPtr + 40LL))(
              *(_QWORD *)pViewInfoPtr,
              (unsigned int)(v22 + 13));
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD53u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v24);
      if ( !this->m_stickyNotesRS2FeaturesEnabled
        || (_m_prefetchw((const void *)(v19 + 12)),
            v25 = _InterlockedOr((volatile signed __int32 *)(v19 + 12), 0),
            v19 = *(_QWORD *)&pViewInfoPtr[8],
            v25)
        || NotesManager::_NeedsFocus(this, *(const NotesManager::ViewInfo **)&pViewInfoPtr[8]) )
      {
        viewWrapper.ptr_ = 0LL;
        v26 = *v20;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
        v27 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *))(*(_QWORD *)v26 + 32LL))(
                v26,
                &viewWrapper);
        v12 = v27;
        if ( v27 < 0 )
        {
          v28 = 3418;
LABEL_37:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v28,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v27);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
LABEL_54:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ntUserViewWrapper);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pViewInfoPtr);
          goto LABEL_55;
        }
        v27 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HWND *))viewWrapper.ptr_->GetIids)(
                viewWrapper.ptr_,
                &hWnd);
        v12 = v27;
        if ( v27 < 0 )
        {
          v28 = 3421;
          goto LABEL_37;
        }
        _InterlockedExchange((volatile __int32 *)(v19 + 16), 1);
        if ( !SetForegroundWindow(hWnd) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xD60u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v29);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
        v19 = *(_QWORD *)&pViewInfoPtr[8];
      }
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 112LL))(*v20);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 128LL))(*v20, 0LL);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD68u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v30);
      activity.__vftable = (NotesManagerTraceLogging::ShowViewOuterInternal_vtbl *)(v19 + 56);
      AcquireSRWLockShared((PSRWLOCK)(v19 + 56));
      v32 = *(_BYTE *)(v19 + 21);
      if ( v19 != -56 )
        ReleaseSRWLockShared((PSRWLOCK)(v19 + 56));
      if ( !v32 || (v16 = NotesManager::_ShowView(this, (NotesManager::ViewInfo *)v19, v31), v12 = v16, v16 >= 0) )
      {
        v33 = NotesManager::_HandleViewPendingWork(this, (NotesManager::ViewInfo *)v19, v31);
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xD75u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v33);
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop(
          (NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder,
          0);
        v12 = 0;
        goto LABEL_54;
      }
      v18 = 3442;
    }
    else
    {
      v18 = 3429;
    }
    goto LABEL_50;
  }
  NotesManagerTraceLogging::ShowViewOuterInternal::Stop(
    (NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder,
    1);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  v12 = 0;
LABEL_55:
  if ( *(_QWORD *)&pViewInfoPtr[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pViewInfoPtr[16]);
  NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal((NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder);
  return v12;
}
