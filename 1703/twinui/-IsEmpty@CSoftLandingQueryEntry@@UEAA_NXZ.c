/*
 * XREFs of ?IsEmpty@CSoftLandingQueryEntry@@UEAA_NXZ @ 0x180445040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSoftLandingQueryEntry::IsEmpty(CSoftLandingQueryEntry *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !this->_pszName && !this->_pszClassName && !this->_pszAutomationId )
    return this->_type == -1;
  return result;
}
