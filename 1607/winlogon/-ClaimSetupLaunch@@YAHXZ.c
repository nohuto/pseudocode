/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x14006B700
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     CreateSetupLaunchClaimEvent @ 0x14006B760 (CreateSetupLaunchClaimEvent.c)
 */

__int64 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // eax
  unsigned int v1; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0LL);
  v1 = 0;
  if ( SetupLaunchClaimEvent >= 0 )
  {
    return 1;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
      SetupLaunchClaimEvent);
  }
  return v1;
}
