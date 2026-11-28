/*
 * XREFs of ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x180294170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationAssociationRegistration::ExportUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  return ExportDefaultAssociationsXml(a2);
}
