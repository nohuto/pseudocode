/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001E854
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x18001E714 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001E80C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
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
