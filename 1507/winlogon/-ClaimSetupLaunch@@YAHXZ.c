/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x140058100
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_140058160 @ 0x140058160 (sub_140058160.c)
 */

__int64 ClaimSetupLaunch(void)
{
  int v0; // eax
  unsigned int v1; // ebx

  v0 = sub_140058160(0LL);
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
