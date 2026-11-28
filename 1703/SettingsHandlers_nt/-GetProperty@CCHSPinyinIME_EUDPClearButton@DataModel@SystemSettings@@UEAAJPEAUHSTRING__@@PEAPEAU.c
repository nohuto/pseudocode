/*
 * XREFs of ?GetProperty@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801440D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180350760, v6) )
    goto LABEL_5;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180343C38, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_EUDPClearButtonConfirmationDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180343D10, (const unsigned __int16 *)v7) )
  {
LABEL_5:
    v8 = L"SystemSettings_Language_CHSPinyinIME_EUDPClearButtonContentDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  return v5;
}
