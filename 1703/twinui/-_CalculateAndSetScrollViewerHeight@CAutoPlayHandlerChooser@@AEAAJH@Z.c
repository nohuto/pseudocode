/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801DDCCC
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801DAEC0 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801DAFA0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801DC580 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x1801DCBE0 (-RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x1801DD150 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1801DAC28 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1801DDFB8 (-_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
        CAutoPlayHandlerChooser *this,
        int fDownloading)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int v5; // edx
  DirectUI::TouchScrollViewer *v6; // rsi
  int v7; // ebx
  IPopupWindow *ptr; // rcx
  int v9; // eax
  IPopupWindow *v10; // rcx
  unsigned int dwDeferCookie; // [rsp+38h] [rbp+10h] BYREF

  dwDeferCookie = 0;
  v3 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v3);
  v6 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
  if ( v6 )
  {
    ptr = this->_spPopupWindow.ptr_;
    if ( !ptr || (v7 = ptr->StartDefer(ptr, &dwDeferCookie), v7 >= 0) )
    {
      v9 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(this, v5);
      v7 = DirectUI::Element::SetHeight(v6, v9);
    }
    v10 = this->_spPopupWindow.ptr_;
    if ( v10 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      v10->EndDefer(v10, dwDeferCookie);
    }
    if ( v7 >= 0 )
      return (unsigned int)DirectUI::BaseScrollViewer::SetYOffset(v6, 0);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
