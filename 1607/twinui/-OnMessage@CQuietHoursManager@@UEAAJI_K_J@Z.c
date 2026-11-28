/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180107CC0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180107DB8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180107F78 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180107FD4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180108060 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1801080E0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x180108484 (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(RTL_SRWLOCK *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v9; // rcx
  __int64 v10; // rax

  if ( a2 == 26 )
  {
    if ( a3 || !a4 || _wcsicmp((const wchar_t *)a4, L"Policy") )
      return 0LL;
    AcquireSRWLockExclusive(this + 14);
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-11], 1);
    goto LABEL_15;
  }
  if ( BYTE5(this[6].Ptr) != 1 )
    return 0LL;
  if ( a2 != 536 )
  {
    if ( a2 != 30 )
      return 0LL;
    AcquireSRWLockExclusive(this + 14);
    if ( LOWORD(this[9].Ptr) != WORD1(this[9].Ptr) )
    {
      CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)&this[-11]);
      CQuietHoursManager::_UpdateTimers(&this[-11], 4LL);
      CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-11]);
    }
    goto LABEL_15;
  }
  if ( a3 == 32787 && a4 )
  {
    AcquireSRWLockExclusive(this + 14);
    v7 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v7 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( v7 )
    {
      v10 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
        v10 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
      if ( v10 )
        goto LABEL_15;
      HIBYTE(this[6].Ptr) = *(_BYTE *)(a4 + 20) == 0;
    }
    else
    {
      LOBYTE(this[7].Ptr) = *(_BYTE *)(a4 + 20) != 0;
    }
    EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)&this[-11]);
    CQuietHoursManager::_HandleUserPresenceChange(v9, EffectiveUserPresence);
LABEL_15:
    ReleaseSRWLockExclusive(this + 14);
  }
  return 0LL;
}
