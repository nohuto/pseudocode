/*
 * XREFs of ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x180130048
 * Callers:
 *     ?SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117520 (-SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x1801320D8 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CKoreanIMEData::SetDoubleTapEnabled(CKoreanIMEData *this, unsigned __int8 a2)
{
  signed int v2; // ebx
  int v5; // eax
  LSTATUS v6; // eax
  CKoreanIMEData *v7; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 != *((_BYTE *)this + 9) )
  {
    v5 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(
           L"Software\\Microsoft\\TabletTip\\1.7",
           &hKey);
    v2 = v5;
    if ( v5 > 0 )
      v2 = (unsigned __int16)v5 | 0x80070000;
    if ( v2 >= 0 )
    {
      Data = a2;
      v6 = RegSetValueExW(hKey, L"UseKorDblTap", 0, 4u, (const BYTE *)&Data, 4u);
      v2 = v6;
      if ( v6 > 0 )
        v2 = (unsigned __int16)v6 | 0x80070000;
      RegCloseKey(hKey);
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 9) = a2;
        CKoreanIMEData::_CommitChanges(v7, 0);
      }
    }
  }
  return (unsigned int)v2;
}
