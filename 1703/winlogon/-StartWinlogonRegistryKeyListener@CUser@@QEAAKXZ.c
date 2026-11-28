/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001DE2C
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC (-StartUserPresencePolling@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001DDC4 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  DWORD LastError; // ebx
  CSession *v4; // rcx
  __int64 v5; // rdx
  HANDLE EventW; // rax

  if ( *((_DWORD *)this + 140) == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 218LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    return 0LL;
  }
  CUser::StopWinlogonRegistryKeyListener(this);
  LastError = RegOpenKeyExW(
                *((HKEY *)this + 28),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20019u,
                (PHKEY)this + 66);
  if ( LastError )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v5 = 219LL;
  }
  else
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 67) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 68,
             EventW,
             CUser::WinlogonKeyChangedCallback,
             this,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)this + 66), 0, 4u, *((HANDLE *)this + 67), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 140) = 1;
          goto LABEL_29;
        }
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v5 = 222LL;
      }
      else
      {
        LastError = GetLastError();
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v5 = 221LL;
      }
    }
    else
    {
      LastError = GetLastError();
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v5 = 220LL;
    }
  }
  WPP_SF_D(*((_QWORD *)v4 + 2), v5, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_29:
  if ( LastError )
    CUser::StopWinlogonRegistryKeyListener(this);
  return LastError;
}
