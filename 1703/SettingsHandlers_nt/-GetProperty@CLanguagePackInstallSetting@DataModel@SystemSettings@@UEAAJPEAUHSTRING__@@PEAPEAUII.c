/*
 * XREFs of ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180163020
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x1801103C4 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801675F8 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::GetProperty(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  CLanguageLogicSingleton *v7; // rcx
  const unsigned __int16 *v8; // r8
  struct IInspectable **v10; // r8
  struct IInspectable **v11; // rdx
  wchar_t *v12; // rcx
  const unsigned __int16 *v13; // r8
  char v14; // si
  char v15; // al
  char v16; // cl
  const unsigned __int16 *v17; // r8
  int v18; // [rsp+40h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD48, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035EB28, v8) )
    {
      v11 = a3;
      if ( *((_BYTE *)this + 269) )
      {
        v12 = L"SystemSettings_Installing";
      }
      else
      {
        if ( !*((_BYTE *)this + 268) )
          return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v12 = L"SystemSettings_Downloading";
      }
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, v11, v10);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035EAD0, (const unsigned __int16 *)v10) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035EAF8, v13) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035EB60, v17) )
          return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
        v11 = a3;
        v12 = L"SystemSettings_Language_Description_Installed";
        return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, v11, v10);
      }
      v16 = *((_BYTE *)this + 271);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    }
    v14 = 0;
    if ( (int)CLanguageDescriptionLogic::GetDisplayLanguageState(
                qword_180406448,
                *((const unsigned __int16 **)this + 30),
                (enum DISPLAY_LANGUAGE_STATE *)&v18) >= 0
      && v18 == 6 )
    {
      if ( !*((_BYTE *)this + 268) && !*((_BYTE *)this + 269) && !*((_BYTE *)this + 270) )
      {
        v14 = 1;
        goto LABEL_21;
      }
      v14 = 0;
    }
    if ( v18 == 2 )
    {
      v15 = 1;
      goto LABEL_22;
    }
LABEL_21:
    v15 = 0;
LABEL_22:
    *((_BYTE *)this + 270) = v15;
    v16 = v14;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( !*((_BYTE *)this + 268) && !*((_BYTE *)this + 269) && !*((_BYTE *)this + 270) )
  {
    if ( *((_BYTE *)this + 272) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v7);
  }
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 66), a3);
}
