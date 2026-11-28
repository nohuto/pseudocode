/*
 * XREFs of ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x1800873A0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1802BAC00 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v3; // rcx

  if ( *((_DWORD *)this + 266) )
  {
    *((_DWORD *)this + 267) = 0;
    *((_DWORD *)this + 272) = 0;
    *((_DWORD *)this + 266) = 0;
    LocalFree(*((HLOCAL *)this + 135));
    v3 = (HWND)*((_QWORD *)this + 38);
    *((_QWORD *)this + 135) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
