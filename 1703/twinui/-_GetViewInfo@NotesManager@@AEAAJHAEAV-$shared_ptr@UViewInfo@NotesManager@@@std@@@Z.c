/*
 * XREFs of ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18034A980 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18035C9B0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18035FFC0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180364888 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180365338 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewInfo(
        NotesManager *this,
        int viewId,
        std::shared_ptr<NotesManager::ViewInfo> *viewInfo)
{
  std::_Ref_count_base *Rep; // rcx
  int v7; // ebx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // rsi
  void *retaddr; // [rsp+48h] [rbp+0h]

  Rep = viewInfo->_Rep;
  viewInfo->_Rep = 0LL;
  viewInfo->_Ptr = 0LL;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  v7 = ~viewId;
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF58u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast && anonymous_namespace_::WindowFromViewWrapper(i->_Ptr->m_view.ptr_) != (HWND__ *)v7;
        ++i )
  {
    ;
  }
  if ( i == this->m_viewInfos._Mylast )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF61u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
    if ( this != (NotesManager *)-304LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    return 2147943568LL;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    viewInfo,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
  if ( this != (NotesManager *)-304LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  return 0LL;
}
