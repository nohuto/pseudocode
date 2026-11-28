/*
 * XREFs of ?GetProperty@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180101B10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  struct IInspectable **v10; // r8
  wchar_t *v11; // rcx
  const unsigned __int16 *v12; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313D78, v7) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                           2 - *(_DWORD *)(*((_QWORD *)this + 32) + 112LL),
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313E50, v8) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_PunctuationKeyAssignDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313E78, (const unsigned __int16 *)v10) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_PunctuationKeyAssign_CtrlPeriod";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313D90, (const unsigned __int16 *)v10) )
  {
    v11 = L"SystemSettings_Language_CHSPinyinIME_PunctuationKeyAssign_None";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313EA8, (const unsigned __int16 *)v10)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313DC0, v12) )
  {
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
  }
  return v6;
}
