/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z @ 0x18017F308 (--$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18018071C (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801869D0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  int OmadmValue; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  HSTRING v14; // rbx
  unsigned int v15; // edi
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  HSTRING *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  int Instance; // eax
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // r8
  int v25; // eax
  const unsigned __int16 *v26; // rcx
  char v27; // al
  int v28; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"UPN", (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031EFF0, v6) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1431LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return v10;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1440LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v12);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1435LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v14);
      return v15;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1436LL;
      goto LABEL_13;
    }
LABEL_14:
    WindowsDeleteString(v14);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F078, v8) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1445LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1454LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
                           &string,
                           v18);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1449LL;
      goto LABEL_13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1450LL;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031ED48, v17) )
  {
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 308), a3);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1459LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94B0, v19) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
                 *((size_t **)this + 35),
                 *((_DWORD *)this + 76),
                 (__int64 *)&string);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                   string,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      v10 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return 0LL;
      }
      v22 = 1466LL;
    }
    else
    {
      v22 = 1465LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return v10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031EF00, v20) )
  {
    OmadmValue = PolicyHelperGetInt(v23, L"Experience", L"AllowManualMDMUnenrollment", (int *)&string);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1471LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      v25 = *((_DWORD *)this + 76);
      if ( v25 == 6 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                       a3);
        v10 = OmadmValue;
        if ( OmadmValue < 0 )
        {
          v11 = 1478LL;
          goto LABEL_6;
        }
      }
      else if ( v25 == 13 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkFullWithAAD",
                       a3);
        v10 = OmadmValue;
        if ( OmadmValue < 0 )
        {
          v11 = 1482LL;
          goto LABEL_6;
        }
      }
      else
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveText",
                       a3);
        v10 = OmadmValue;
        if ( OmadmValue < 0 )
        {
          v11 = 1486LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedText",
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1474LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031F308, v24) )
  {
    OmadmValue = PolicyHelperGetInt(v26, L"Experience", L"AllowManualMDMUnenrollment", (int *)&string);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1492LL;
      goto LABEL_6;
    }
    v27 = 1;
    if ( (_DWORD)string == 1 )
    {
      v28 = *((_DWORD *)this + 76);
      if ( v28 != 6 && v28 != 13 )
      {
LABEL_60:
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v27, a3);
        v10 = OmadmValue;
        if ( OmadmValue < 0 )
        {
          v11 = 1497LL;
          goto LABEL_6;
        }
        return 0LL;
      }
    }
    else
    {
      CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[31]>();
    }
    v27 = 0;
    goto LABEL_60;
  }
  return 2147942487LL;
}
