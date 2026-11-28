/*
 * XREFs of _anonymous_namespace_::isFeatureWmiRegistered @ 0x180185D7C
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180185EB0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180185F0C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

bool __fastcall anonymous_namespace_::isFeatureWmiRegistered(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v4; // bl
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  memset(v6, 0, 24);
  v4 = (unsigned int)ATL::CRegKey::Open(
                       (ATL::CRegKey *)v6,
                       HKEY_LOCAL_MACHINE,
                       L"Software\\CLASSES\\CLSID\\{ABB3FBAD-CFBB-41C6-8CD2-72F52EA60ADB}",
                       a4) == 0;
  ATL::CRegKey::Close((ATL::CRegKey *)v6);
  return v4;
}
