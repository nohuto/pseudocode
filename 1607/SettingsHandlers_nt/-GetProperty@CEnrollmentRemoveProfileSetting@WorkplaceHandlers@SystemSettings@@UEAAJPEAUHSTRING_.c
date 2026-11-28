/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ADAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int PolicyInt; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF330, (const unsigned __int16 *)a3) )
    return 2147942487LL;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v11);
  v6 = PolicyInt;
  if ( PolicyInt < 0 )
  {
    v7 = 1580LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return v6;
  }
  if ( v11 != 1 || (v9 = *((_DWORD *)this + 60), v9 == 6) || v9 == 13 )
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonNotAllowedText",
                  a3);
    v6 = PolicyInt;
    if ( PolicyInt < 0 )
    {
      v7 = 1587LL;
      goto LABEL_4;
    }
  }
  else
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonText",
                  a3);
    v6 = PolicyInt;
    if ( PolicyInt < 0 )
    {
      v7 = 1583LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
