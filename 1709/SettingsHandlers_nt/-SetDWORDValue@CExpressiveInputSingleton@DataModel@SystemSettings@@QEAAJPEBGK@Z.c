/*
 * XREFs of ?SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800BCDD4
 * Callers:
 *     ?SetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800BCEC0 (-SetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 *     ?SetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BCFC0 (-SetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?_CreateExpressiveInputRegistryKey@CExpressiveInputSingleton@DataModel@SystemSettings@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1800BD1E0 (-_CreateExpressiveInputRegistryKey@CExpressiveInputSingleton@DataModel@SystemSettings@@AEAAJPEAP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputSingleton::SetDWORDValue(
        SystemSettings::DataModel::CExpressiveInputSingleton *this,
        const WCHAR *a2,
        int a3)
{
  LSTATUS v4; // eax
  SystemSettings::DataModel::CExpressiveInputSingleton *v5; // rcx
  int v6; // ebx
  bool v7; // cc
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+50h] [rbp+18h] BYREF

  Data = a3;
  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1", 0, 2u, &hKey);
  v6 = v4;
  if ( v4 == 2 || v4 == 1168 )
    v6 = SystemSettings::DataModel::CExpressiveInputSingleton::_CreateExpressiveInputRegistryKey(v5, &hKey);
  v7 = v6 <= 0;
  if ( !v6 )
  {
    v6 = RegSetValueExW(hKey, a2, 0, 4u, (const BYTE *)&Data, 4u);
    v7 = v6 <= 0;
  }
  if ( !v7 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( v6 >= 0 && CompareStringOrdinal(a2, -1, L"EnableExpressiveInputUserInitiated", -1, 0) == 2 )
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_ExpressiveInputSingleton);
  return (unsigned int)v6;
}
