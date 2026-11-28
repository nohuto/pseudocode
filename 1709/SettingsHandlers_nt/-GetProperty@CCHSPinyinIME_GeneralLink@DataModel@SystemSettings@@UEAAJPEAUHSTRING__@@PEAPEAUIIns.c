/*
 * XREFs of ?GetProperty@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180101450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_GeneralLink::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_GeneralLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031B0A0, v6) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_GeneralPageTitleDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031B0E0, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_GeneralHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031B118, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_CHSPinyinIME_GeneralSubHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
  }
  return v5;
}
