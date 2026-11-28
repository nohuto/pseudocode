/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18006E768
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18006E638 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18006EC80 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(struct DirectUI::Element **a1, int a2)
{
  struct DirectUI::Element *v4; // rdx
  unsigned int v5; // esi
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-20h]
  char v12; // [rsp+54h] [rbp-1Ch]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      v10 = 0LL;
      v6 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v13);
      v9 = 0LL;
      v10 = v6;
      v7 = a1[18];
      v12 = 1;
      v11 = 9;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)&v9, 1, 0);
    }
    else
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v9, a1[15], 0LL);
      if ( a2 != 1 )
        v5 = 1;
      v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int64 *, int))(*(_QWORD *)a1[15]
                                                                                                 + 152LL))(
             a1[15],
             0LL,
             v5,
             &v9,
             1);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
  }
  else
  {
    LODWORD(v13) = 0;
    DUI_WalkIUnknownElements(
      a1[15],
      (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (IUnknown *)&v13);
    if ( !(_DWORD)v13 )
    {
      v4 = a1[18];
      if ( !v4 )
        v4 = a1[15];
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v4);
    }
  }
}
