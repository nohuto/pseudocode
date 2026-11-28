/*
 * XREFs of ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x180484CBC
 * Callers:
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180485050 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Unlock @ 0x180058840 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x180058860 (SHChangeNotification_Lock.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803B17F4 (-GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __fastcall CWakeFlow::_OnChangeNotify(CWakeFlow *this, void *a2, DWORD a3)
{
  HANDLE v4; // rdi
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( (int)GetHomeGroupComputerStatusOnBgThread(
                *((const unsigned __int16 **)this + 10),
                (enum HOMEGROUP_COMPUTER_STATE *)&plEvent) >= 0
      && (plEvent & 1) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8));
    }
    SHChangeNotification_Unlock(v4);
  }
}
