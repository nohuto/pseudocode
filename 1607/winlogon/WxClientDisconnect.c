/*
 * XREFs of WxClientDisconnect @ 0x14004B4F0
 * Callers:
 *     WxServerThread @ 0x140061C84 (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     EnablePrivilege @ 0x1400678A4 (EnablePrivilege.c)
 */

NTSTATUS WxClientDisconnect()
{
  NTSTATUS result; // eax

  if ( KeyDataStatus )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_95fd1bd7ed0d37500f72a9df69d0e27b_Traceguids,
        KeyDataStatus);
    }
    EnablePrivilege(0x13u);
    result = NtShutdownSystem(ShutdownReboot);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    return WPP_SF_(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x11u,
             (__int64)&WPP_95fd1bd7ed0d37500f72a9df69d0e27b_Traceguids);
  }
  return result;
}
