/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x1400125D4
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

ULONG ToInitialize(void)
{
  ACCESS_MASK v0; // r8d
  int IRTimer; // ebx
  CMachine *v3; // rcx
  __int64 v4; // rdx

  if ( RtlInitializeCriticalSection(&stru_140078C80) < 0 )
    return RtlNtStatusToDosError(-1073741801);
  dword_140078D48 = 1;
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
    IRTimer = TpAllocWait(&Wait, sub_140048520, 0LL, 0LL);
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
  WPP_SF_D(*((_QWORD *)v3 + 2), v4, &WPP_59144cad21da9530388f1b846ac9fe83_Traceguids, (unsigned int)IRTimer);
  return RtlNtStatusToDosError(IRTimer);
}
