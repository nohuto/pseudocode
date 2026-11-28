/*
 * XREFs of ?GetProperty@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180144000
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F168, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInNavigationButtonDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F3C8, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInTitleTextBlockDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F238, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInPageTitleDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F0C8, (const unsigned __int16 *)v8) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                           *(_BYTE *)(*((_QWORD *)this + 31) + 156LL),
                           a3);
  return v6;
}
