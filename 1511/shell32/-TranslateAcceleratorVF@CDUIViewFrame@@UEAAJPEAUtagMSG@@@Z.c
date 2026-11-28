/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18012BD20
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18012C120 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18009A0A0 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18012BC30 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18012BF04 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18040DC1C (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int lpVtbl; // ebx
  int v5; // eax
  struct DirectUI::Element *v6; // rcx
  HWND v7; // rax
  BOOL v8; // ebx
  HWND Focus; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  IUnknown SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  lpVtbl = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v12 = *((_QWORD *)this + 14);
    if ( !v12 )
      return lpVtbl;
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(*(_QWORD *)v12 + 40LL))(
                           *((_QWORD *)this + 14),
                           a2);
  }
  if ( a2->message - 256 <= 9 )
  {
    v5 = IsVK_TABCycler(a2);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
    LODWORD(SecuritySet[0].lpVtbl) = 1;
    SecuritySet[1].lpVtbl = (struct IUnknownVtbl *)a2;
    if ( v5 )
    {
      DUI_WalkIUnknownElements(
        v6,
        (void (__fastcall *)(struct IUnknown *, IUnknown *))DUI_TranslateAcceleratorIO,
        SecuritySet);
      lpVtbl = (unsigned int)SecuritySet[0].lpVtbl;
      if ( !LODWORD(SecuritySet[0].lpVtbl) )
        return lpVtbl;
      if ( (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else
    {
      DUI_WalkIUnknownElements(
        v6,
        (void (__fastcall *)(struct IUnknown *, IUnknown *))DUI_TranslateAcceleratorIO,
        SecuritySet);
      lpVtbl = (unsigned int)SecuritySet[0].lpVtbl;
    }
    if ( lpVtbl == 1 )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
      v8 = IsChild(v7, a2->hwnd) && !IsChild(*((HWND *)this + 15), a2->hwnd);
      if ( !(unsigned int)IsVK_TABCycler(a2) )
      {
        if ( v8 )
        {
          Focus = GetFocus();
          if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
            return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
        }
      }
      if ( (v13 = *((_QWORD *)this + 14)) == 0 )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
      lpVtbl = (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(*(_QWORD *)v13 + 40LL))(*((_QWORD *)this + 14), a2);
      if ( lpVtbl == 1 )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
    }
  }
  return lpVtbl;
}
