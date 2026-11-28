/*
 * XREFs of ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1804B31BC
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TimerInfo::Kill(TimerInfo *this, HWND hwnd)
{
  if ( this->id )
  {
    KillTimer(hwnd, this->id);
    this->id = 0LL;
    this->fHandled = 1;
  }
}
