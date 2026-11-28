/*
 * XREFs of ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C970
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::SetValue(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        unsigned __int8 a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 30);
  if ( (int)_SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"CloudSuggestion", a2) >= 0 )
    *(_BYTE *)(v2 + 13) = a2;
  return _SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"OnDemandCloudSuggestion", 0);
}
