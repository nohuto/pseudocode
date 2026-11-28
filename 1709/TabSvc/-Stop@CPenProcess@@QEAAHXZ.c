/*
 * XREFs of ?Stop@CPenProcess@@QEAAHXZ @ 0x180001D90
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180001400 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800042F4 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

__int64 __fastcall CPenProcess::Stop(HANDLE *this)
{
  if ( this[139] && this[140] )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19LL,
        &WPP_88f894d31f3534095e012eec67424306_Traceguids,
        "PENSERVICE_CPenProcess::Stop");
    }
    SetEvent(this[139]);
    if ( WaitForSingleObject(this[136], 0xBB8u) )
      TerminateProcess(this[136], 0);
    *((_DWORD *)this + 270) = 2;
  }
  else
  {
    *((_DWORD *)this + 270) = 2;
  }
  return 1LL;
}
