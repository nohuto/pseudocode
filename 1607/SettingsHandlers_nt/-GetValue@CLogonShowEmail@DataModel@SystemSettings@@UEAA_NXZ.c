/*
 * XREFs of ?GetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802080E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18027CDC8 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CLogonShowEmail::GetValue(SystemSettings::DataModel::CLogonShowEmail *this)
{
  bool v1; // bl
  const unsigned __int16 *v2; // rcx
  unsigned int v3; // r9d
  char v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CLogonShowEmail *, char *))(*(_QWORD *)this + 64LL))(this, &v5);
  if ( v5 )
  {
    if ( byte_180457038 )
      return dword_180457920 == 1;
  }
  else
  {
    hKey = 0LL;
    if ( OpenSystemDataRegistryPathForCurrentUser(v2, &hKey) >= 0
      && (int)SHRegGetBOOLWithREGSAM(hKey, (const WCHAR *)L"Logon", (const WCHAR *)L"ShowEmail", v3, &v6) >= 0 )
    {
      v1 = v6 != 0;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v1;
}
