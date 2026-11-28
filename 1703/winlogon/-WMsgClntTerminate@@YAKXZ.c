/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140025E40
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14002337C (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
