/*
 * XREFs of ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x18035F114
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetChromeOffsets(const NotesManager::ViewInfo *viewInfo, tagRECT *pRect)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp+8h] BYREF

  frame.ptr_ = 0LL;
  ptr = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  v4 = ptr->GetFrame(ptr, &frame.ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = frame.ptr_->GetChromeOffsets(frame.ptr_, pRect);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 4017;
  }
  else
  {
    v6 = 4015;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  return v5;
}
