/*
 * XREFs of ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801174B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::SetValue(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        bool a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 32);
  if ( _SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"CloudSuggestion", a2) >= 0 )
    *(_BYTE *)(v2 + 13) = a2;
  return _SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"OnDemandCloudSuggestion", 0);
}
