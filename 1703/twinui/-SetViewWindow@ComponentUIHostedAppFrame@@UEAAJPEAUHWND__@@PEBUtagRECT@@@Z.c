/*
 * XREFs of ?SetViewWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18039CA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetViewWindow(
        ComponentUIHostedAppFrame *this,
        HWND viewWindow,
        const tagRECT *rect)
{
  if ( GetParent((HWND)this->_spunkSite.ptr_) != viewWindow )
    SetParent((HWND)this->_spunkSite.ptr_, viewWindow);
  SetWindowPos((HWND)this->_spunkSite.ptr_, 0LL, 0, 0, rect->right - rect->left, rect->bottom - rect->top, 0x254u);
  return 0LL;
}
