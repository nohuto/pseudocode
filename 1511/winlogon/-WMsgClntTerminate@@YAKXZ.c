/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14001FE44
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14001F9D8 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
