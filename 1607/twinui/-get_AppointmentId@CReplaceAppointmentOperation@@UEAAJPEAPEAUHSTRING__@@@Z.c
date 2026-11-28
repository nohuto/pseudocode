/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18038A830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}
