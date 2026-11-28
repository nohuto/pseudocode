/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801825D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x1802751E4 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int Boolean; // edi
  struct IInspectable **v7; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  SystemSettings::DataModel *v12; // rcx
  char v13; // cl
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  Boolean = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E3C8, (const unsigned __int16 *)a3) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           a3,
                           v7);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E588, (const unsigned __int16 *)v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 224), a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E5A8);
    return Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E5D0, v9) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 225), a3);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E5A8, v11) )
    return Boolean;
  v13 = (int)IsManagementRegistrationAllowed(&v15) >= 0 && !v15
     || !SystemSettings::DataModel::IsPPIEditionInline(v12)
     && (int)LUAGetUACPromptPolicy(&v16, v14) >= 0
     && !v16
     && !*((_BYTE *)this + 224);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
}
