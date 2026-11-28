/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180182B10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // rcx
  int Int; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F0E0, (const unsigned __int16 *)a3) )
    return 2147942487LL;
  Int = PolicyHelperGetInt(v5, L"Experience", L"AllowManualMDMUnenrollment", &v12);
  v7 = Int;
  if ( Int < 0 )
  {
    v8 = 1605LL;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Int);
    return v7;
  }
  if ( v12 != 1 || (v10 = *((_DWORD *)this + 56), v10 == 6) || v10 == 13 )
  {
    Int = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const WCHAR *)L"CorpDeviceManagementRemoveButtonNotAllowedText",
            a3);
    v7 = Int;
    if ( Int < 0 )
    {
      v8 = 1612LL;
      goto LABEL_4;
    }
  }
  else
  {
    Int = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const WCHAR *)L"CorpDeviceManagementRemoveButtonText",
            a3);
    v7 = Int;
    if ( Int < 0 )
    {
      v8 = 1608LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
