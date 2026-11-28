/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x180345CF4
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180343DA8 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800BE0DC (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x180346BE0 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180346C84 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const tagRECT *chromeOffsets,
        int heightToSet)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  int top; // ebx
  int ScaleFactorForRect; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+58h] [rbp+28h] BYREF
  tagSIZE effectiveMinSize; // [rsp+68h] [rbp+38h] BYREF

  if ( chromeOffsets->top > 0 )
  {
    frame.ptr_ = 0LL;
    if ( !anonymous_namespace_::GetMinimumSizeInRawPixels(this->m_viewInfo->m_view.ptr_, (tagSIZE *)&frame)
      && heightToSet >= SHIDWORD(frame.ptr_)
      && heightToSet < chromeOffsets->top + HIDWORD(frame.ptr_) )
    {
      effectiveMinSize = 0LL;
      if ( !anonymous_namespace_::GetMinimumSizeInEffectivePixels(this->m_viewInfo->m_view.ptr_, &effectiveMinSize) )
      {
        frame.ptr_ = 0LL;
        ptr = this->m_viewInfo->m_frameWrapper.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
        v7 = ptr->GetFrame(ptr, &frame.ptr_);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6336;
LABEL_10:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v9,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
          return v8;
        }
        top = chromeOffsets->top;
        ScaleFactorForRect = GetScaleFactorForRect(chromeOffsets);
        effectiveMinSize.cy -= (int)((double)top * (100.0 / (double)ScaleFactorForRect));
        v7 = frame.ptr_->SetMinimumSize(frame.ptr_, &effectiveMinSize);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6340;
          goto LABEL_10;
        }
        this->m_wasMinHeightChanged = 1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      }
    }
  }
  return 0LL;
}
