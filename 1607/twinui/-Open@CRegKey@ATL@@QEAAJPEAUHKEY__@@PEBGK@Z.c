/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180185EB0
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x180185D7C (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180185F0C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Open(ATL::CRegKey *this, HKEY hKey, LPCWSTR lpSubKey)
{
  unsigned __int32 v4; // edx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  v4 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
  if ( !v4 )
  {
    v4 = ATL::CRegKey::Close(this);
    *(_QWORD *)this = phkResult;
  }
  return v4;
}
