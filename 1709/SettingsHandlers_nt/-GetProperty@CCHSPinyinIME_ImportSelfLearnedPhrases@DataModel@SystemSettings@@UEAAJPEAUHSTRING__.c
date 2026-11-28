/*
 * XREFs of ?GetProperty@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801015C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE968, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesDescription";
LABEL_3:
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v10, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B65C8, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationSucceedDescription";
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B6600, (const unsigned __int16 *)v8) )
  {
    v13 = *((_BYTE *)this + 284);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B6318, v12) )
  {
    v10 = a3;
    switch ( *((_DWORD *)this + 70) )
    {
      case 1:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByImportZeroDataDescription";
        break;
      case 2:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByEmptyFileDescription";
        break;
      case 3:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByFormatDescription";
        break;
      case 4:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedByWriteDescription";
        break;
      default:
        v9 = L"SystemSettings_Language_CHSPinyinIME_ImportSelfLearnedPhrasesOperationFailedDescription";
        break;
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v10, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B6350, (const unsigned __int16 *)v8) )
  {
    v13 = *((_BYTE *)this + 285);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  return v6;
}
