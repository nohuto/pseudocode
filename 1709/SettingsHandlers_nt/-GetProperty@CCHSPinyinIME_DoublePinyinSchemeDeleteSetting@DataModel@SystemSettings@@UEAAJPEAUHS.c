/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180100900
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // bl
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  struct IInspectable **v9; // r8
  wchar_t *v10; // rcx
  const unsigned __int16 *v11; // r8
  __int64 v12; // rax

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318F10, v8) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteButtonDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319110, (const unsigned __int16 *)v9) )
  {
    v12 = *((_QWORD *)this + 33);
    if ( !*(_BYTE *)(v12 + 396) )
      v6 = *(_BYTE *)(v12 + 397) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v6, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D2A0, v11) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteConfirmationDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D380, (const unsigned __int16 *)v9) )
  {
    v10 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDeleteConfirmationButtonDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  return v7;
}
