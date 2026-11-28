/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x1400239DC
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

ULONG ToInitialize(void)
{
  ACCESS_MASK v0; // r8d
  int IRTimer; // ebx
  CMachine *v3; // rcx
  __int64 v4; // rdx

  if ( RtlInitializeCriticalSection(&stru_14008FF30) < 0 )
    return RtlNtStatusToDosError(-1073741801);
  dword_140090040 = 1;
  IRTimer = NtCreateIRTimer(&TimerHandle, (PVOID)0x1F0003, v0);
  if ( IRTimer < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return RtlNtStatusToDosError(IRTimer);
    }
    v4 = 12LL;
  }
  else
  {
    IRTimer = TpAllocWait(&Wait, DelayLockTimeoutCallback, 0LL, 0LL);
    if ( IRTimer >= 0 )
      return RtlNtStatusToDosError(IRTimer);
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return RtlNtStatusToDosError(IRTimer);
    }
    v4 = 13LL;
  }
  WPP_SF_D(*((_QWORD *)v3 + 2), v4, &WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids, (unsigned int)IRTimer);
  return RtlNtStatusToDosError(IRTimer);
}
