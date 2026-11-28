/*
 * XREFs of ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x18035F890
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x18035E84C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetHWNDsFromViewInfo(
        const NotesManager::ViewInfo *viewInfo,
        HWND__ **frameWnd,
        HWND__ **coreWnd)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HWND__ *v10; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frameWrapper; // [rsp+58h] [rbp+10h] BYREF

  *frameWnd = 0LL;
  *coreWnd = 0LL;
  frameWrapper.ptr_ = viewInfo->m_frameWrapper.ptr_;
  ptr = frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&frameWrapper);
  appFrame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrame);
  v7 = ptr->GetFrame(ptr, &appFrame.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 5965;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
    goto LABEL_8;
  }
  v7 = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, frameWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 5967;
    goto LABEL_5;
  }
  v10 = anonymous_namespace_::WindowFromViewWrapper(viewInfo->m_view.ptr_);
  *coreWnd = v10;
  v8 = 0;
  if ( !v10 )
    v8 = -2147467259;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrame);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frameWrapper);
  return v8;
}
