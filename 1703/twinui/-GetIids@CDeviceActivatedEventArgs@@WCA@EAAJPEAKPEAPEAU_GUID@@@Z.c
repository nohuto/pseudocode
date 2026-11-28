/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012BCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CDeviceActivatedEventArgs::GetIids((CDeviceActivatedEventArgs *)(a1 - 32), a2, a3);
}
