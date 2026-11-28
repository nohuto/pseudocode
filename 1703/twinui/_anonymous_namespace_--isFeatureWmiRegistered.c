/*
 * XREFs of _anonymous_namespace_::isFeatureWmiRegistered @ 0x1800B65A4
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

bool __fastcall anonymous_namespace_::isFeatureWmiRegistered(
        _LOCKDOWN_FEATURE Feature,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  bool v4; // bl
  ATL::CRegKey wmiRegistrationKey; // [rsp+20h] [rbp-28h] BYREF

  memset(&wmiRegistrationKey, 0, sizeof(wmiRegistrationKey));
  v4 = ATL::CRegKey::Open(
         &wmiRegistrationKey,
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\CLASSES\\CLSID\\{ABB3FBAD-CFBB-41C6-8CD2-72F52EA60ADB}",
         a4) == 0;
  ATL::CRegKey::Close(&wmiRegistrationKey);
  return v4;
}
