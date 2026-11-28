/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B6A0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA30 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA40 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA50 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA60 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA70 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA80 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           runtimeName);
}
