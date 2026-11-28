/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18010E410 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FDC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A430 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18008A4F8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E868 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18010E974 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18010EB54 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18010F744 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x1801206C4 (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  __int64 v3; // rcx
  HWND v4; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 208);
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((CDefView **)this + 14);
  v3 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IShellItemArray>((__int64 *)this + 28);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 32);
  SafeRelease<IUnknown>((char *)this + 304);
  DestroyWindow(*((HWND *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 24) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 24) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 11), 0LL);
  v4 = (HWND)*((_QWORD *)this + 15);
  if ( v4 )
  {
    SetWindowPos(v4, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 15) = 0LL;
  }
  return 0LL;
}
