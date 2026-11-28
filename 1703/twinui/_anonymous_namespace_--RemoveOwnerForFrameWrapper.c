/*
 * XREFs of _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1803499F4
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::RemoveOwnerForFrameWrapper(
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *hwnd; // [rsp+48h] [rbp+10h] BYREF

  frame.ptr_ = 0LL;
  ptr = frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  v2 = ptr->GetFrame(ptr, &frame.ptr_);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
    v3 = v2;
    if ( v2 >= 0 )
    {
      SetWindowLongPtrW(hwnd, -8, 0LL);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1159;
  }
  else
  {
    v4 = 1156;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v2);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  return v3;
}
