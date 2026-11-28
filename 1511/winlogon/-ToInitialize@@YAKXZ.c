/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x140026B6C
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

ULONG ToInitialize(void)
{
  ACCESS_MASK v0; // r8d
  int IRTimer; // ebx
  CMachine *v3; // rcx
  __int64 v4; // rdx

  if ( RtlInitializeCriticalSection(&stru_140079C40) < 0 )
    return RtlNtStatusToDosError(-1073741801);
  dword_140079D10 = 1;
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
    IRTimer = TpAllocWait(&Wait, sub_140049860, 0LL, 0LL);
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
