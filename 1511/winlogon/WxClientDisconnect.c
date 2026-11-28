/*
 * XREFs of WxClientDisconnect @ 0x140047C00
 * Callers:
 *     WxServerThread @ 0x14004FBBC (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     EnablePrivilege @ 0x1400555E4 (EnablePrivilege.c)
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
        (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids,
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
             (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
  }
  return result;
}
