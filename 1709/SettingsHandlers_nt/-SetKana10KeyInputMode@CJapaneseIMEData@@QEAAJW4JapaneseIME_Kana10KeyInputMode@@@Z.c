/*
 * XREFs of ?SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z @ 0x180130800
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116A30 (-SetSelectedIndex@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180132058 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CJapaneseIMEData::SetKana10KeyInputMode(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v5; // ebx
  int v6; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  signed int v9; // ebx
  CJapaneseIMEData *v10; // rcx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 == *(_DWORD *)(a1 + 4) )
    return v2;
  if ( !a2 )
    goto LABEL_5;
  if ( a2 != 1 )
  {
    v2 = -2147418113;
LABEL_5:
    v5 = 1;
    if ( (v2 & 0x80000000) != 0 )
      return v2;
    goto LABEL_6;
  }
  v5 = 0;
LABEL_6:
  v6 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(L"Software\\Microsoft\\TabletTip\\1.7", &hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    Data = v5;
    v8 = RegSetValueExW(hKey, L"EnableMultiTap", 0, 4u, (const BYTE *)&Data, 4u);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v9 >= 0 )
      *(_DWORD *)(a1 + 4) = a2;
    RegCloseKey(hKey);
    if ( v9 >= 0 )
    {
      CJapaneseIMEData::_CommitChanges(v10);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    }
  }
  return v2;
}
