/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14000F9F4
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14000FA0C (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
