/*
 * XREFs of ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013AD80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180122930 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E960 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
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
  char v14; // cl
  char v15; // al
  const unsigned __int16 *v16; // r8
  int v17; // [rsp+40h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AEE20, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B9F30, v8) )
    {
      v11 = a3;
      if ( *((_BYTE *)this + 285) )
      {
        v12 = L"SystemSettings_Installing";
      }
      else
      {
        if ( !*((_BYTE *)this + 284) )
          return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        v12 = L"SystemSettings_Downloading";
      }
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, v11, v10);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B9F88, (const unsigned __int16 *)v10) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320AB0, v13) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180320AE0, v16) )
          return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
        v11 = a3;
        v12 = L"SystemSettings_Language_Description_Installed";
        return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, v11, v10);
      }
      v14 = *((_BYTE *)this + 287);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
    }
    if ( (int)CLanguageDescriptionLogic::GetDisplayLanguageState(
                qword_1803B9588,
                *((const unsigned __int16 **)this + 32),
                (enum DISPLAY_LANGUAGE_STATE *)&v17) < 0
      || v17 != 6
      || *((_BYTE *)this + 284)
      || *((_BYTE *)this + 285)
      || *((_BYTE *)this + 286) )
    {
      v14 = 0;
      if ( v17 == 2 )
      {
        v15 = 1;
        goto LABEL_22;
      }
    }
    else
    {
      v14 = 1;
    }
    v15 = 0;
LABEL_22:
    *((_BYTE *)this + 286) = v15;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  if ( !*((_BYTE *)this + 284) && !*((_BYTE *)this + 285) && !*((_BYTE *)this + 286) )
  {
    if ( *((_BYTE *)this + 288) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v7);
  }
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a3);
}
