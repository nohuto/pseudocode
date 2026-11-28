/*
 * XREFs of ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A3CE0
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
