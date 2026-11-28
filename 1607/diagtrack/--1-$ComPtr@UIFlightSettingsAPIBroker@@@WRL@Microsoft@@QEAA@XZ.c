/*
 * XREFs of ??1?$ComPtr@UIFlightSettingsAPIBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x1801082D0
 * Callers:
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x180108846 (_UtilGetRingName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IFlightSettingsAPIBroker>::~ComPtr<IFlightSettingsAPIBroker>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
