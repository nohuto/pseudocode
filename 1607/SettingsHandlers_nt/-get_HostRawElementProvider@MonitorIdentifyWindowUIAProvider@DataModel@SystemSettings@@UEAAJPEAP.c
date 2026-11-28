/*
 * XREFs of ?get_HostRawElementProvider@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1800E1810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::get_HostRawElementProvider(
        HWND *this,
        struct IRawElementProviderSimple **a2)
{
  return UiaHostProviderFromHwnd(this[2], a2);
}
