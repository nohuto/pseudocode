/*
 * XREFs of ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1804EF21C
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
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
