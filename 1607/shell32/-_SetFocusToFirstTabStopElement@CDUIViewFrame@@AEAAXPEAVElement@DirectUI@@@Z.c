/*
 * XREFs of ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010DFDC
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18010DE70 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18010CF20 (-SetKeyFocus@CDUIView@@UEAAXXZ.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18010DEF8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_SetFocusToFirstTabStopElement(CDUIViewFrame *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // rbx
  void (__fastcall *v4)(CDUIView *); // rax
  struct DirectUI::Element *v5; // rax
  HWND v6; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( a2 != *((struct DirectUI::Element **)this + 18) )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v7, a2, 0LL);
    v5 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v2 + 152LL))(
                                       v2,
                                       0LL,
                                       3LL,
                                       v7,
                                       3);
    a2 = v5;
    if ( !v5 )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 360LL))(*((_QWORD *)this + 15));
      SetFocus(v6);
      goto LABEL_4;
    }
    v4 = *(void (__fastcall **)(CDUIView *))(*(_QWORD *)v5 + 168LL);
    goto LABEL_7;
  }
  v4 = *(void (__fastcall **)(CDUIView *))(*(_QWORD *)a2 + 168LL);
  if ( v4 != CDUIView::SetKeyFocus )
  {
LABEL_7:
    v4(a2);
    goto LABEL_4;
  }
  CDUIView::SetKeyFocus(a2);
LABEL_4:
  CDUIViewFrame::_FixupCrossDUIViewFocus(this);
}
