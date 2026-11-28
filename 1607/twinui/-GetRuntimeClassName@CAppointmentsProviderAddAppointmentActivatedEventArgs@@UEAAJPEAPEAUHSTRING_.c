/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802B32E0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBBF0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBC00 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBC10 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBC20 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBC30 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBC40 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           a2);
}
