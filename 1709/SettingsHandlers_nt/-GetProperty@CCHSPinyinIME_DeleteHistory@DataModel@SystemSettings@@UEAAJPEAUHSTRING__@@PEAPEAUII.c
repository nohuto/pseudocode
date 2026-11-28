/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180100500
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int ResourceStringValue; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  struct IInspectable **v9; // r8
  struct IInspectable **v10; // r8
  struct IInspectable **v11; // r8
  struct IInspectable **v12; // r8
  struct IInspectable **v13; // r8
  const unsigned __int16 *v15; // r8
  char v16; // cl

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  ResourceStringValue = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsDescription",
                            a3,
                            v8);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D2A0, (const unsigned __int16 *)v8) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmationDescription",
                            a3,
                            v9);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D380, (const unsigned __int16 *)v9) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmati"
                                                          "onResetDescription",
                            a3,
                            v10);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303450, (const unsigned __int16 *)v10) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsIsActionIn"
                                                          "ErrorStateDescription",
                            a3,
                            v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308BF0, (const unsigned __int16 *)v11) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsErrorDescription",
                            a3,
                            v12);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE968, (const unsigned __int16 *)v12) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DeleteHistoryDescription",
                           a3,
                           v13);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803040F0, (const unsigned __int16 *)v13) )
  {
    v16 = *((_BYTE *)this + 264);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309D70, v15) )
  {
    v16 = *((_BYTE *)this + 265);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  return ResourceStringValue;
}
