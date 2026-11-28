/*
 * XREFs of ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x18035EFFC
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1803484E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall NotesManager::_FocusOnWindow(NotesManager *this, HWND__ *hwnd, NotesManager::ViewInfo *fallbackView)
{
  HWND__ *v4; // rbx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // edx
  const char *v11; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+48h] [rbp+10h] BYREF
  HWND__ *v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = hwnd;
  if ( !hwnd && (!this->m_stickyNotesRS2FeaturesEnabled || IsWindow(0LL)) || v4 == this->m_hMainWnd )
  {
    frame.ptr_ = 0LL;
    ptr = fallbackView->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    v7 = ptr->GetFrame(ptr, &frame.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 5988;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      return v8;
    }
    v7 = frame.ptr_->GetFrameWindow(frame.ptr_, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 5991;
      goto LABEL_9;
    }
    v4 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  }
  if ( SetForegroundWindow(v4) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x176Au,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v11);
}
