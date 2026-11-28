/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@WOI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CDeviceActivatedEventArgs::GetIids((CDeviceActivatedEventArgs *)(a1 - 232), a2, a3);
}
