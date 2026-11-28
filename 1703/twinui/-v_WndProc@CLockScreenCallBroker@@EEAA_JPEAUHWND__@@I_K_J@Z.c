/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802FDEF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(
        CLockScreenCallBroker *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  IImmersiveApplicationNotificationService *ptr; // rcx

  if ( uMsg == 275 )
  {
    if ( (_DWORD)wParam == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 72), TraceLogging|Telemetry);
    }
    else if ( (_DWORD)wParam == 2 )
    {
      KillTimer((HWND)this->_spunkSite.ptr_, 2uLL);
      ptr = this->_spAppNotificationService.ptr_;
      if ( ptr )
        ((void (__fastcall *)(IImmersiveApplicationNotificationService *, __int64))ptr->__vftable[7].Release)(ptr, 1LL);
    }
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
