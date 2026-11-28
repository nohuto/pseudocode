/*
 * XREFs of ?HasFocusIO@ComponentUIHostedAppFrame@@UEAAJXZ @ 0x180365FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::HasFocusIO(ComponentUIHostedAppFrame *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(this->_spunkSite.ptr_, Focus);
}
