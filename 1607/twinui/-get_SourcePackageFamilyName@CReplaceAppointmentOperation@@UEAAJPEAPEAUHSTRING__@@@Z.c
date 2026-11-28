/*
 * XREFs of ?get_SourcePackageFamilyName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802B7940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
