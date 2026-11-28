/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffa1c2bb16fcb9c570b29461e465b508___::Run @ 0x180349D60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ffa1c2bb16fcb9c570b29461e465b508___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180187CF8 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180341EF4 (--$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1803440D4 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1803499F4 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x18034DF10 (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x18035C7B0 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x18035E0C0 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x180361960 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1803619E0 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1803622F0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x180367244 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this, __int64 a2, bool a3)
{
  unsigned int My_val; // eax
  __int64 v5; // rdx
  unsigned int v6; // ett
  CSRWLock *p_m_viewToFocusLock; // rbx
  CSRWLock *p_m_viewInfosLock; // rdi
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> *p_m_viewInfos; // r13
  __int64 v11; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v12; // r9
  const char *v13; // r9
  __int64 v14; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v15; // r9
  const char *v16; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  signed __int64 v18; // r15
  std::shared_ptr<NotesManager::ViewInfo> *i; // rsi
  HRESULT v20; // eax
  std::shared_ptr<NotesManager::ViewInfo> *j; // rsi
  HRESULT v22; // eax
  HRESULT v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // eax
  HRESULT v26; // eax
  HRESULT v27; // eax
  HRESULT v28; // eax
  unsigned int v29; // ebx
  unsigned int writeLock; // [rsp+20h] [rbp-1A8h]
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-188h]
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-180h]
  CSRWLock *p_m_closingViewInfosLock; // [rsp+50h] [rbp-178h]
  CSRWLock *v35; // [rsp+58h] [rbp-170h]
  NotesManagerTelemetry::CloseNotesApplicationActivity activity; // [rsp+60h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v32 = -2LL;
  _m_prefetchw(&this->m_closeApplicationStarted);
  My_val = this->m_closeApplicationStarted._My_val;
  do
  {
    v5 = My_val;
    v6 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_closeApplicationStarted, My_val, My_val);
  }
  while ( v6 != My_val );
  if ( My_val )
    return 0LL;
  if ( this->m_stickyNotesRS2FeaturesEnabled )
  {
    p_m_viewToFocusLock = &this->m_viewToFocusLock;
    AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewToFocus);
    if ( p_m_viewToFocusLock )
      ReleaseSRWLockExclusive(&p_m_viewToFocusLock->m_SRWLock);
  }
  NotesManagerTelemetry::CloseNotesApplicationActivity::Start<>(&activity, v5, a3);
  _InterlockedExchange((volatile __int32 *)&this->m_closeApplicationStarted, 1);
  memset(&viewInfos, 0, sizeof(viewInfos));
  try
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    readLock._psrwLock = &this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    p_m_viewInfos = &this->m_viewInfos;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v11, v12);
    if ( this != (NotesManager *)-304LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  }
  catch ( ... )
  {
    writeLock = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  0x1162u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v13);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
    return writeLock;
  }
  try
  {
    p_m_closingViewInfosLock = &this->m_closingViewInfosLock;
    AcquireSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&this->m_closingViewInfos, &viewInfos, v14, v15);
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
  }
  catch ( ... )
  {
    v29 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x1168u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v16);
    goto LABEL_40;
  }
  Myfirst = viewInfos._Myfirst;
  v18 = viewInfos._Mylast - viewInfos._Myfirst;
  this->m_inPenWorkspace = 0;
  for ( i = Myfirst; i != viewInfos._Mylast; ++i )
  {
    v20 = NotesManager::_HideView(i->_Ptr);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1171u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v20);
  }
  for ( j = Myfirst; j != viewInfos._Mylast; ++j )
  {
    v22 = anonymous_namespace_::RemoveOwnerForFrameWrapper(&j->_Ptr->m_frameWrapper);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1177u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v22);
  }
  v23 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x117Bu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v23);
  v24 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x117Du, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v24);
  v35 = p_m_viewInfosLock;
  AcquireSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(p_m_viewInfos);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
  while ( Myfirst != viewInfos._Mylast )
  {
    v25 = this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(
            this->m_appFrameFactory.ptr_,
            Myfirst->_Ptr->m_frameWrapper.ptr_);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1187u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v25);
    v26 = Myfirst->_Ptr->m_view.ptr_->Navigate(Myfirst->_Ptr->m_view.ptr_, NavigationLevel_Inactive);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1188u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v26);
    ++Myfirst;
  }
  _InterlockedExchange((volatile __int32 *)&this->m_closeApplicationStarted, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_focusLastActiveWindow, 0);
  v27 = NotesManager::_DestroyTopWindow(this);
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1192u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v27);
  v28 = anonymous_namespace_::TerminateStickyApplication(this->m_applicationName._pszStringData);
  v29 = v28;
  if ( v28 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(&activity, v18 - 1);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1195u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v28);
LABEL_40:
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
  NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
  return v29;
}
