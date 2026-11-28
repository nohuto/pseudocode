/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AC920
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180129F70 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129F80 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129F90 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FA0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FB0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FC0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WIA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderRemoveAppointmentActivatedEventArgs",
           0x5Bu,
           runtimeName);
}
