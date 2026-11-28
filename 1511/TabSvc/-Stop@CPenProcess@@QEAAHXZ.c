/*
 * XREFs of ?Stop@CPenProcess@@QEAAHXZ @ 0x180001A40
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800012C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180005870 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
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
        &WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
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
