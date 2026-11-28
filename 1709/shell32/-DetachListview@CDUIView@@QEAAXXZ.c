/*
 * XREFs of ?DetachListview@CDUIView@@QEAAXXZ @ 0x180067920
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x1800678E0 (--_GCDUIView@@UEAAPEAXI@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18006F8C4 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::DetachListview(HWND *this)
{
  if ( this[41] )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)this);
    if ( *((_DWORD *)this + 84) )
      SHSetWindowBits(this[41], 4294967276LL, 512LL, 512LL);
    ShowWindow(this[41], 0);
    SHSetParentHwnd(this[41], this[40]);
    this[41] = 0LL;
  }
}
