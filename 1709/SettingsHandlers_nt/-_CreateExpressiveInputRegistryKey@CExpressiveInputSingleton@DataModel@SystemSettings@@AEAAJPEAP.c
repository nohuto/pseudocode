/*
 * XREFs of ?_CreateExpressiveInputRegistryKey@CExpressiveInputSingleton@DataModel@SystemSettings@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1800BD1E0
 * Callers:
 *     ?SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800BCDD4 (-SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputSingleton::_CreateExpressiveInputRegistryKey(
        SystemSettings::DataModel::CExpressiveInputSingleton *this,
        HKEY *a2)
{
  unsigned __int32 v3; // edi
  DWORD v5; // [rsp+60h] [rbp+8h] BYREF
  int v6; // [rsp+64h] [rbp+Ch]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v6 = HIDWORD(this);
  *a2 = 0LL;
  hKey = 0LL;
  v5 = 0;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1",
         0,
         0LL,
         0,
         2u,
         0LL,
         &hKey,
         &v5);
  if ( v3 )
  {
    if ( hKey )
    {
      RegCloseKey(hKey);
      RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1", 0, 0);
    }
  }
  else
  {
    *a2 = hKey;
  }
  return v3;
}
