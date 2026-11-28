/*
 * XREFs of ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18048B738
 * Callers:
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18048BB10 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Unlock @ 0x18006B6E0 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x18006B700 (SHChangeNotification_Lock.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180389804 (-GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __fastcall CWakeFlow::_OnChangeNotify(CWakeFlow *this, void *a2, DWORD a3)
{
  HANDLE v4; // rsi
  LPITEMIDLIST *v5; // [rsp+20h] [rbp-18h] BYREF
  LONG v6; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &v5, &v6);
  if ( v4 )
  {
    if ( (int)GetHomeGroupComputerStatusOnBgThread(
                *((const unsigned __int16 **)this + 7),
                (enum HOMEGROUP_COMPUTER_STATE *)&v6) >= 0
      && (v6 & 1) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
    }
    SHChangeNotification_Unlock(v4);
  }
}
