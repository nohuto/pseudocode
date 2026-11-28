/*
 * XREFs of ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E9210
 * Callers:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x18005D360 (-GetCorrectedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E92EC (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18009D540 (-GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

struct tagRECT *__fastcall CSnappedWindow::GetExtendedFramePosition(__int64 a1, struct tagRECT *a2)
{
  CWin32ApplicationView *v3; // rcx
  __int64 (__fastcall *v4)(CWinRTApplicationView *, struct tagRECT *); // rax
  int ExtendedFramePosition; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  a2->left = 0;
  a2->top = 0;
  a2->right = 0;
  a2->bottom = 0;
  v3 = *(CWin32ApplicationView **)(a1 + 32);
  v4 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct tagRECT *))(*(_QWORD *)v3 + 104LL);
  if ( v4 == CWin32ApplicationView::GetExtendedFramePosition )
  {
    ExtendedFramePosition = CWin32ApplicationView::GetExtendedFramePosition(v3, a2);
  }
  else if ( v4 == CWinRTApplicationView::GetExtendedFramePosition )
  {
    ExtendedFramePosition = CWinRTApplicationView::GetExtendedFramePosition(v3, a2);
  }
  else
  {
    ExtendedFramePosition = v4(v3, a2);
  }
  if ( ExtendedFramePosition < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)(unsigned int)ExtendedFramePosition,
      v7);
  return a2;
}
