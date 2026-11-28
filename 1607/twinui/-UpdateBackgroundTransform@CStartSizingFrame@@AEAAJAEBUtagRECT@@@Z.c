/*
 * XREFs of ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18037BDC0
 * Callers:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x18004141C (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x18037B668 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18037B9C0 (-OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewMa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevicePartner3@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@PEAUIDCompositionVisual2@@MM@Z @ 0x18037ACAC (--$SetScaleTransform@UIDCompositionDesktopDevicePartner3@@UIDCompositionVisual2@@@DCompUtil@@YAJ.c)
 */

__int64 __fastcall CStartSizingFrame::UpdateBackgroundTransform(CStartSizingFrame *this, const struct tagRECT *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19));
  v3 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevicePartner3,IDCompositionVisual2>(
         *((_QWORD *)this + 14),
         *((_QWORD *)this + 19));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x236,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
