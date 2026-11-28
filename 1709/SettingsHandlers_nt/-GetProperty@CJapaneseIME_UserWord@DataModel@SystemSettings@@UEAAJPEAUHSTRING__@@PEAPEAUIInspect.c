/*
 * XREFs of ?GetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180102710
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::GetProperty(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r8
  wchar_t *v13; // rcx
  const unsigned __int16 *v14; // r8
  char v15; // cl
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313F60, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180314068, v8) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 37);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313F38, v11) )
    goto LABEL_7;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313F80, v12) )
    goto LABEL_24;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE968, v12) )
  {
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803040F0, v12) )
  {
    v15 = *((_BYTE *)this + 416);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AB650, v14) )
  {
    v15 = *((_BYTE *)this + 417);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309D70, v16) )
  {
    v15 = *((_BYTE *)this + 418);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303450, v17) )
  {
    v15 = *((_BYTE *)this + 419);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308BF0, v18) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 40);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180314088, v19) )
  {
LABEL_7:
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordDisplayStringLabel";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803140A8, v12) )
  {
LABEL_24:
    v13 = L"SystemSettings_Language_JapaneseIME_UserWordReadingStringLabel";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v13,
                           a3,
                           (struct IInspectable **)v12);
  }
  return v6;
}
