/*
 * XREFs of ?_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1_N@Z @ 0x1800FDDA4
 * Callers:
 *     ?SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800FDC90 (-SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_WriteRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  LSTATUS v5; // ebx
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  const unsigned __int16 *Data; // [rsp+78h] [rbp+20h] BYREF

  Data = a4;
  hKey = (HKEY)a3;
  v5 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\TIPC", 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  if ( !v5 )
  {
    LODWORD(Data) = a5;
    v5 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
  }
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  return (unsigned int)v5;
}
