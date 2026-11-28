/*
 * XREFs of ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802E5700
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802E57F8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002ECA0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802E4BD8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802E4BFC (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802E4CB8 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1804A948C (-DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowSynchronous(CLockScreenApplicationFlyout *this)
{
  HANDLE Event; // rax
  int Error; // ebx
  IPopupWindow **p_pPopupWindow; // rsi
  HWND__ *v5; // rcx
  DWORD v7; // [rsp+20h] [rbp-18h]
  DirectUI::Element *peDialogMain; // [rsp+40h] [rbp+8h] BYREF

  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  this->_hEventDismiss = Event;
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    Error = CLockScreenApplicationFlyout::_CreateDialogRoot(this, &peDialogMain);
    if ( Error >= 0 )
    {
      p_pPopupWindow = &this->_pPopupWindow;
      Error = CLockScreenApplicationFlyout::_CreatePopupWindow(this, peDialogMain, &this->_pPopupWindow);
      if ( Error >= 0 )
      {
        Error = (*p_pPopupWindow)->Show(*p_pPopupWindow);
        if ( Error >= 0 )
        {
          SHProcessMessagesUntilEventsEx(v5, &this->_hEventDismiss, 1u, 0xFFFFFFFF, v7, 0);
          (*p_pPopupWindow)->Destroy(*p_pPopupWindow);
          *p_pPopupWindow = 0LL;
          Error = this->_hrDialogResult;
        }
        peDialogMain = 0LL;
      }
      DUI_SafeSyncDestroyElement(&peDialogMain);
    }
    SafeCloseHandle(&this->_hEventDismiss);
  }
  return (unsigned int)Error;
}
