/*
 * XREFs of ?GetIids@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetIids(
           (CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 24),
           a2,
           a3);
}
