/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x140059750
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_1400597B0 @ 0x1400597B0 (sub_1400597B0.c)
 */

__int64 ClaimSetupLaunch(void)
{
  int v0; // eax
  unsigned int v1; // ebx

  v0 = sub_1400597B0(0LL);
  v1 = 0;
  if ( v0 >= 0 )
  {
    return 1;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v0);
  }
  return v1;
}
