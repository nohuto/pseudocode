/*
 * XREFs of ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800A0C00
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x18013F770 (-SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x180140ED0 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x180142C30 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180143BC0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x1804322F0 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180433790 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x18043AE80 (-SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800A29D0 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 */

void __fastcall CMultitaskingViewElementBase::SetFocused(CMultitaskingViewElementBase *this, char a2)
{
  void (*v3)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *); // rax

  if ( *((_BYTE *)this + 168) != a2 )
  {
    *((_BYTE *)this + 168) = a2;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this);
  }
  if ( !*((_BYTE *)this + 168) && *((_QWORD *)this + 20) )
  {
    v3 = *(void (**)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)this + 288LL);
    if ( (char *)v3 == (char *)CMultitaskingViewElementBase::SetChildFocus )
    {
      CMultitaskingViewElementBase::SetChildFocus(this, 0LL);
    }
    else if ( v3 == CSwitchItemGrid::SetChildFocus )
    {
      CSwitchItemGrid::SetChildFocus(this, 0LL);
    }
    else
    {
      ((void (__fastcall *)(CMultitaskingViewElementBase *, _QWORD))v3)(this, 0LL);
    }
  }
}
