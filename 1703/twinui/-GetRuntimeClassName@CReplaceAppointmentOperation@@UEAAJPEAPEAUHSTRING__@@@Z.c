/*
 * XREFs of ?GetRuntimeClassName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AC9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::GetRuntimeClassName(
        CReplaceAppointmentOperation *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.ReplaceAppointmentOperation",
           0x56u,
           runtimeName);
}
