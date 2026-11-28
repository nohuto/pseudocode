/*
 * XREFs of ?get_SourcePackageFamilyName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_SourcePackageFamilyName(
        CReplaceAppointmentOperation *this,
        HSTRING__ **phstrSourcePackageFamilyName)
{
  return WindowsDuplicateString(this->_strSourcePackageFamilyName._hstring, phstrSourcePackageFamilyName);
}
