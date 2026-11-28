/*
 * XREFs of ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x1804663B0
 * Callers:
 *     ?SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x180138920 (-SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperation::SetTempAppVisuals(
        CAppLayoutOperation *this,
        ITemporaryAppVisualArray *pTempAppVisuals)
{
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(
    (Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> *)&this->_spTargetApp,
    pTempAppVisuals);
}
