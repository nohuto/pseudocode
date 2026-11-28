/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x1800B65A4 (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8 (IsCurrentUserLicensingAssignedAccess.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(ATL::CRegKey *this)
{
  LSTATUS result; // eax
  HKEY__ *m_hKey; // rcx

  result = 0;
  m_hKey = this->m_hKey;
  if ( m_hKey )
  {
    result = RegCloseKey(m_hKey);
    this->m_hKey = 0LL;
  }
  return result;
}
