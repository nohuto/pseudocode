/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_AppointmentId(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString(this->m_exeName.hstr_, value);
}
