/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x1800B65A4 (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8 (IsCurrentUserLicensingAssignedAccess.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Open(ATL::CRegKey *this, HKEY hKeyParent, const wchar_t *lpszKeyName)
{
  unsigned int v4; // edx
  HKEY__ *hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  v4 = RegOpenKeyExW(hKeyParent, lpszKeyName, 0, 0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = ATL::CRegKey::Close(this);
    this->m_hKey = hKey;
  }
  return v4;
}
