/*
 * XREFs of ?IsEmpty@CSoftLandingQueryEntry@@UEAA_NXZ @ 0x180408AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSoftLandingQueryEntry::IsEmpty(CSoftLandingQueryEntry *this)
{
  bool result; // al

  result = 0;
  if ( !this->_pszName && !this->_pszClassName && !this->_pszAutomationId )
    return this->_type == -1;
  return result;
}
