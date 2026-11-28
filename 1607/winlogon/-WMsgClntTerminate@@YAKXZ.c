/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140025248
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140023164 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
