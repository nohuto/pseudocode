/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x180292770 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool v5; // bl
  unsigned int Boolean; // esi
  struct IInspectable **v8; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  HRESULT v15; // eax
  char v16; // cl
  _BYTE v17[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pdwValue; // [rsp+60h] [rbp+18h] BYREF
  int v20; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  Boolean = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368A08, (const unsigned __int16 *)a3) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           a3,
                           v8);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803689C0, (const unsigned __int16 *)v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803689E0);
    return Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368980, v10) )
  {
    v13 = *((_BYTE *)this + 241);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803689A0, v12) )
  {
    v15 = SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue);
    if ( v15 >= 0 )
      v5 = pdwValue != 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        239LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v15);
    v13 = !v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803689E0, v14) )
    return Boolean;
  v16 = (int)IsManagementRegistrationAllowed(&pdwValue) >= 0 && !pdwValue
     || !IsPPIEdition() && (int)LUAGetUACPromptPolicy(&v20, v17) >= 0 && !v20 && !*((_BYTE *)this + 240);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
}
