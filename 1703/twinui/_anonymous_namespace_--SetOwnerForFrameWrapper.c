/*
 * XREFs of _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18034A478
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18034A980 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::SetOwnerForFrameWrapper(
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper,
        HWND ownerHwnd,
        bool checkParentWindowSet)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  const char *v10; // r9
  void *retaddr; // [rsp+68h] [rbp+0h]
  HWND__ *hwnd; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+88h] [rbp+20h] BYREF

  frame.ptr_ = 0LL;
  ptr = frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  v7 = ptr->GetFrame(ptr, &frame.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
    v8 = v7;
    if ( v7 >= 0 )
    {
      ShowWindow(hwnd, 0);
      SetLastError(0);
      if ( !SetWindowLongPtrW(hwnd, -8, (LONG_PTR)ownerHwnd) && GetLastError() )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x45Au,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      if ( !checkParentWindowSet || (HWND)GetWindowLongPtrW(hwnd, -8) == ownerHwnd )
        SetWindowPos(hwnd, ownerHwnd, 0, 0, 0, 0, 0x4013u);
      v7 = frameWrapper->ptr_->SetShellCloak(frameWrapper->ptr_, SFC_CLOAK);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0;
        goto LABEL_18;
      }
      v9 = 1131;
    }
    else
    {
      v9 = 1108;
    }
  }
  else
  {
    v9 = 1105;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v7);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  return v8;
}
