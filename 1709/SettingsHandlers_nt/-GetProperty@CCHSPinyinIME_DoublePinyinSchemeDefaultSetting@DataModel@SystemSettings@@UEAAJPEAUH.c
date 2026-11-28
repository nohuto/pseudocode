/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180100850
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // bl
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  struct IInspectable **v9; // r8
  __int64 v11; // rax

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318FF0, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDefaultButtonDescription",
                           a3,
                           v9);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319160, (const unsigned __int16 *)v9) )
  {
    v11 = *((_QWORD *)this + 33);
    if ( *(_BYTE *)(v11 + 398) )
      v6 = *(_BYTE *)(v11 + 396) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v6, a3);
  }
  return v7;
}
