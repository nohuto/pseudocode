/*
 * XREFs of ?SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z @ 0x1803A81E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COfflineMachinePage::SetSite(COfflineMachinePage *this, struct IUnknown *a2)
{
  HWND v4; // rcx

  if ( !a2 )
  {
    v4 = (HWND)*((_QWORD *)this + 9);
    if ( v4 )
    {
      KillTimer(v4, 1uLL);
      KillTimer(*((HWND *)this + 9), 2uLL);
      DestroyWindow(*((HWND *)this + 9));
      *((_QWORD *)this + 9) = 0LL;
    }
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return CBarrierPage::_ConnectToBrowser((COfflineMachinePage *)((char *)this - 200));
}
