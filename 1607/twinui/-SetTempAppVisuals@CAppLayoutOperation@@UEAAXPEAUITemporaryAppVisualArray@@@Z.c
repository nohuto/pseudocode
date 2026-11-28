/*
 * XREFs of ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18052C550
 * Callers:
 *     ?SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x1801EB4A0 (-SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperation::SetTempAppVisuals(CAppLayoutOperation *this, struct ITemporaryAppVisualArray *a2)
{
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 6, (__int64)a2);
}
