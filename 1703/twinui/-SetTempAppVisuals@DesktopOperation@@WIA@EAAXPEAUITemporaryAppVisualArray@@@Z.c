/*
 * XREFs of ?SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x180138920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopOperation::SetTempAppVisuals(__int64 a1, ITemporaryAppVisualArray *a2)
{
  CAppLayoutOperation::SetTempAppVisuals((CAppLayoutOperation *)(a1 - 128), a2);
}
