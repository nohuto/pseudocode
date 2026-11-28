/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800401E0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800402D4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180040318 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18004036C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180040574 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x180040820 (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(
        CQuietHoursManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  __int64 v6; // rax
  __int64 v7; // rax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v9; // rcx

  if ( msg == 26 )
  {
    if ( !wParam && lParam && !_wcsicmp((const wchar_t *)lParam, c_Policy) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 88), 1);
      goto LABEL_14;
    }
  }
  else if ( BYTE5(this->_rgPublish._parray) == 1 )
  {
    if ( msg != 536 )
    {
      if ( msg != 30 )
        return 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
      if ( LOWORD(this->_rgPublish._celemCapacity) != WORD1(this->_rgPublish._celemCapacity) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)((char *)this - 88));
        CQuietHoursManager::_UpdateTimers((CQuietHoursManager *)((char *)this - 88), QuietHoursTimerUpdateAll);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 88));
      }
      goto LABEL_14;
    }
    if ( wParam == 32787 && lParam )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
      v6 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v6 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( v6 )
      {
        v7 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
        if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
          v7 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
        if ( v7 )
          goto LABEL_14;
        HIBYTE(this->_rgPublish._parray) = *(_BYTE *)(lParam + 20) == 0;
      }
      else
      {
        LOBYTE(this->_rgPublish._celem) = *(_BYTE *)(lParam + 20) != 0;
      }
      EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)((char *)this - 88));
      CQuietHoursManager::_HandleUserPresenceChange(v9, EffectiveUserPresence);
LABEL_14:
      ReleaseSRWLockExclusive((PSRWLOCK)&this->marshaller_);
    }
  }
  return 0LL;
}
