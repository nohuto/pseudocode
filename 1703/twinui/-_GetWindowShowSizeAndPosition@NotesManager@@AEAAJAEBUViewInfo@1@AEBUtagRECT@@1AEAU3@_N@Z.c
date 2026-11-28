/*
 * XREFs of ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180360430
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180343CB0 (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18034922C (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18035F1BC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetWindowShowSizeAndPosition(
        NotesManager *this,
        const NotesManager::ViewInfo *viewInfo,
        const tagRECT *monitorRect,
        const tagRECT *referenceRect,
        tagRECT *rect,
        bool rightToLeft)
{
  HRESULT ExistingWindowSizeAndPositions; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-B8h]
  std::vector<tagRECT> existingRects; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-98h]
  NotePositioner positioner; // [rsp+50h] [rbp-88h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = -2LL;
  memset(&existingRects, 0, sizeof(existingRects));
  ExistingWindowSizeAndPositions = NotesManager::_GetExistingWindowSizeAndPositions(this, viewInfo, &existingRects);
  if ( ExistingWindowSizeAndPositions < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x159Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ExistingWindowSizeAndPositions);
  try
  {
    positioner.m_noteWidth = 0;
    positioner.m_noteHeight = 0;
    positioner.m_monitorRect = *monitorRect;
    positioner.m_referenceRect = *referenceRect;
    positioner.m_rect = *rect;
    positioner.m_rightToLeft = rightToLeft;
    std::vector<tagRECT>::vector<tagRECT>(&positioner.m_existingRects, &existingRects);
    positioner.m_view.ptr_ = viewInfo->m_view.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&positioner.m_view);
    v10 = anonymous_namespace_::NotePositioner::PositionNote((tagRECT *)&positioner, rect);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x15A1u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positioner.m_view);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&positioner.m_existingRects);
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x15A3u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&existingRects);
    return v13;
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&existingRects);
  return 0LL;
}
