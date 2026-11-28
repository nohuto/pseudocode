/*
 * XREFs of ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180347850 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@OnViewCreatedInternal@NotesManagerTraceLogging@@SA?AV01@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342A04 (--$Start@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@OnViewCreatedInternal@N.c)
 *     ??1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344780 (--1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18035DB64 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x180363110 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18036449C (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_OnViewCreated(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  __int64 v5; // rdx
  bool v6; // r8
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbp
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r15
  HRESULT MainWindow; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  HRESULT ShouldApplicationRestart; // eax
  HRESULT v13; // eax
  HRESULT v14; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16[2]; // [rsp+20h] [rbp-188h] BYREF
  CAutoSRWSharedLock readLock; // [rsp+30h] [rbp-178h]
  NotesManagerTraceLogging::OnViewCreatedInternal activity; // [rsp+40h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  v16[1] = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v16[0] = view;
  NotesManagerTraceLogging::OnViewCreatedInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &>(
    &activity,
    v16,
    a3);
  readLock._psrwLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  Mylast = this->m_viewInfos._Mylast;
  if ( this != (NotesManager *)-304LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  if ( Myfirst == Mylast )
  {
    if ( !this->m_hMainWnd )
    {
      MainWindow = NotesManager::_CreateMainWindow(this, v5, v6);
      v10 = MainWindow;
      if ( MainWindow < 0 )
      {
        v11 = 3030;
        goto LABEL_15;
      }
    }
    this->m_endSession = 0;
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xBD9u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ShouldApplicationRestart);
  }
  v13 = NotesManager::_ProvideLegacyResources(this);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xBDDu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
  MainWindow = view->Navigate(view, NavigationLevel_Visible);
  v10 = MainWindow;
  if ( MainWindow >= 0 )
  {
    MainWindow = NotesManager::_HandleViewCreated(this, view);
    v10 = MainWindow;
    if ( MainWindow >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v14);
      v10 = 0;
      goto LABEL_17;
    }
    v11 = 3040;
  }
  else
  {
    v11 = 3039;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    MainWindow);
LABEL_17:
  NotesManagerTraceLogging::OnViewCreatedInternal::~OnViewCreatedInternal(&activity);
  return v10;
}
