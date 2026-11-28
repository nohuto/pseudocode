/*
 * XREFs of ?GetElementName@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x180445000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementName(CSoftLandingQueryEntry *this, wchar_t **ppName)
{
  *ppName = this->_pszName;
  return this->_pszName == 0LL ? 0x80070490 : 0;
}
