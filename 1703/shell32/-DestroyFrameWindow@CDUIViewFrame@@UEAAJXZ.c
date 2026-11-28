/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18007B4E0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18007B9E0 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18007BB0C (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18007BBC4 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18007C62C (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18007C994 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800BD2CC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800C13C8 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800C1424 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  v3 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((char *)this + 112);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellItemArray>((__int64 *)this + 28);
  SafeRelease<IPropertyBag>((char *)this + 256);
  SafeRelease<IShellItemArray>((__int64 *)this + 38);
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
  v5 = (HWND)*((_QWORD *)this + 15);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 15) = 0LL;
  }
  return 0LL;
}
