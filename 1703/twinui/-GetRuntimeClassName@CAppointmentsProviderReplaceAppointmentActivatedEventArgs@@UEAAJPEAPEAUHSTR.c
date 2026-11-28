/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AC940
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FD0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FE0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129FF0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012A000 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012A010 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012A020 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           runtimeName);
}
