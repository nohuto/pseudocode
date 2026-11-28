/*
 * XREFs of ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18027989C
 * Callers:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180016554 (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x180278FB8 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180279310 (-OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewMa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevicePartner3@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@PEAUIDCompositionVisual2@@MM@Z @ 0x180278A34 (--$SetScaleTransform@UIDCompositionDesktopDevicePartner3@@UIDCompositionVisual2@@@DCompUtil@@YAJ.c)
 */

__int64 __fastcall CStartSizingFrame::UpdateBackgroundTransform(CStartSizingFrame *this, const tagRECT *rcClient)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ((void (__fastcall *)(IDCompositionVisual2 *))this->m_backgroundVisual.ptr_->SetOffsetX)(this->m_backgroundVisual.ptr_);
  ((void (__fastcall *)(IDCompositionVisual2 *))this->m_backgroundVisual.ptr_->SetOffsetY)(this->m_backgroundVisual.ptr_);
  v4 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevicePartner3,IDCompositionVisual2>(
         this->m_dCompDevice.ptr_,
         this->m_backgroundVisual.ptr_,
         (float)(rcClient->right - rcClient->left),
         (float)(rcClient->bottom - rcClient->top));
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x254u,
    "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    v4);
  return v5;
}
