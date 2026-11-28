/*
 * XREFs of ?get_AppointmentId@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180396FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::get_AppointmentId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **callerPFN)
{
  return WindowsDuplicateString(*(HSTRING *)&this->_kind, callerPFN);
}
