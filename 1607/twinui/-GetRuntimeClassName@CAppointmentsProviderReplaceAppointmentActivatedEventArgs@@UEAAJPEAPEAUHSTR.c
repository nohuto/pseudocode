/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802B3320
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBCB0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBCC0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBCD0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBCE0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBCF0 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBD00 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           a2);
}
