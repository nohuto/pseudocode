/*
 * XREFs of ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x1801331D4
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x1801308E4 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_EnableCompatibilityKeyboard(CJapaneseIMEData *this)
{
  int v1; // eax
  signed int v2; // ebx
  LSTATUS v3; // eax
  CJapaneseIMEData *Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = this;
  hKey = 0LL;
  v1 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(L"Software\\Microsoft\\TabletTip\\1.7", &hKey);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( v2 >= 0 )
  {
    LODWORD(Data) = 1;
    v3 = RegSetValueExW(hKey, L"EnableCompatibilityKeyboard", 0, 4u, (const BYTE *)&Data, 4u);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
