/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B6C0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA90 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEAA0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEAB0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEAC0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEAD0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEAE0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WJI@EAAJPEAPEAUHS.c)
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
