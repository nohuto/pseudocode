/*
 * XREFs of ?GetProperty@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180144700
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx
  struct IInspectable **v10; // rdx
  const unsigned __int16 *v12; // r8
  char v13; // cl
  int v14; // ecx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6DD8, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesDescription";
LABEL_3:
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v10, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034E868, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationSucceedDescription";
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034E8A0, (const unsigned __int16 *)v8) )
  {
    v13 = *((_BYTE *)this + 268);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034E5D0, v12) )
  {
    v14 = *((_DWORD *)this + 66);
    v10 = a3;
    if ( v14 )
    {
      if ( v14 == 1 )
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByWriteDescription";
      else
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedDescription";
    }
    else
    {
      v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByFormatDescription";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v10, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034E610, (const unsigned __int16 *)v8) )
  {
    v13 = *((_BYTE *)this + 269);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  return v6;
}
