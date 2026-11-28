/*
 * XREFs of WxClientDisconnect @ 0x140050FB8
 * Callers:
 *     WxServerThread @ 0x140067818 (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     EnablePrivilege @ 0x14006CE70 (EnablePrivilege.c)
 */

NTSTATUS WxClientDisconnect()
{
  NTSTATUS result; // eax

  if ( KeyDataStatus )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids,
        KeyDataStatus);
    }
    EnablePrivilege(0x13u);
    result = NtShutdownSystem(ShutdownReboot);
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    return WPP_SF_(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x11u,
             (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
  }
  return result;
}
