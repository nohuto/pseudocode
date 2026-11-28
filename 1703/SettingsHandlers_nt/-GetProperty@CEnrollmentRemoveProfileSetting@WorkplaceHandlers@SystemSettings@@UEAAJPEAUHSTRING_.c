/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int PolicyInt; // ebx
  __int64 v6; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803698A0, (const unsigned __int16 *)a3) )
    return 2147942487LL;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v10);
  if ( PolicyInt < 0 )
  {
    v6 = 1580LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return (unsigned int)PolicyInt;
  }
  if ( v10 != 1 || (v8 = *((_DWORD *)this + 60), v8 == 6) || v8 == 13 )
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonNotAllowedText",
                  a3);
    if ( PolicyInt < 0 )
    {
      v6 = 1587LL;
      goto LABEL_4;
    }
  }
  else
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonText",
                  a3);
    if ( PolicyInt < 0 )
    {
      v6 = 1583LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
