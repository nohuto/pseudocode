/*
 * XREFs of ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x1801A4060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1801A4080 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::IsBrowserAssociation(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int *a3)
{
  *a3 = IsBrowserExtension(a2);
  return 0LL;
}
