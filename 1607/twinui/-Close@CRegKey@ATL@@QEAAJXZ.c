/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180185F0C
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x180185D7C (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180185EB0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(HKEY *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *this;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *this = 0LL;
  }
  return result;
}
