/*
 * XREFs of ?GetElementClassName@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x180408A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementClassName(CSoftLandingQueryEntry *this, wchar_t **ppClassName)
{
  *ppClassName = this->_pszClassName;
  return this->_pszClassName == 0LL ? 0x80070490 : 0;
}
