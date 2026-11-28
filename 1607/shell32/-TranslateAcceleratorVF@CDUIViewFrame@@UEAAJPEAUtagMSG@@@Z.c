/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18014ABC0
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18013F8D0 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800B54F0 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18010DEF8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18014AB60 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18014AD08 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18042A1B8 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  struct DirectUI::Element *v6; // rcx
  HWND v7; // rax
  HWND Focus; // rax
  CDefView *v11; // rcx
  __int64 (__fastcall *v12)(CDefView *, struct tagMSG *); // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v14 = *((_QWORD *)this + 14);
    if ( !v14 )
      return v4;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
  }
  if ( a2->message - 256 <= 9 )
  {
    v5 = IsVK_TABCycler(a2);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
    LODWORD(v15[0]) = 1;
    v15[1] = (__int64)a2;
    if ( v5 )
    {
      DUI_WalkIUnknownElements(v6, DUI_TranslateAcceleratorIO, (__int64)v15);
      v4 = v15[0];
      if ( !LODWORD(v15[0]) )
        return v4;
      if ( (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else
    {
      DUI_WalkIUnknownElements(v6, DUI_TranslateAcceleratorIO, (__int64)v15);
      v4 = v15[0];
    }
    if ( v4 == 1 )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
      if ( !IsChild(v7, a2->hwnd) || IsChild(*((HWND *)this + 15), a2->hwnd) )
        v4 = 0;
      if ( !(unsigned int)IsVK_TABCycler(a2) )
      {
        if ( v4 )
        {
          Focus = GetFocus();
          if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
            return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
        }
      }
      if ( (v11 = (CDefView *)*((_QWORD *)this + 14)) == 0LL )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
      v12 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v11 + 40LL);
      v13 = v12 == CDefView::TranslateAcceleratorW ? CDefView::TranslateAcceleratorW(v11, a2) : v12(v11, a2);
      v4 = v13;
      if ( v13 == 1 )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
    }
  }
  return v4;
}
