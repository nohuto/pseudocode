/*
 * XREFs of ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1FDC (--$Start@$$$V@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4834 (--1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::GetProperty(
        SystemSettings::DataModel::CAddPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int String; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  _BYTE v14[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingGetProperty::Start<>((struct wil::details::IFailureCallback *)v14, (char)a2);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E950, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94A0, v7) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_DefaultContainerFriendlyName",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2310LL;
        goto LABEL_22;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329120, v11) )
    {
      if ( *((_BYTE *)this + 228) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2316LL;
          goto LABEL_22;
        }
      }
      else if ( !*((_BYTE *)this + 227) || *((_BYTE *)this + 226) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2324LL;
          goto LABEL_22;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_PinRequiresInternet",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2320LL;
          goto LABEL_22;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5508, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_AddPin",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2329LL;
        goto LABEL_22;
      }
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2333LL;
        goto LABEL_22;
      }
    }
LABEL_23:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v14, 0);
    v9 = 0;
    goto LABEL_24;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 225), a3);
  v9 = String;
  if ( String >= 0 )
    goto LABEL_23;
  v10 = 2306LL;
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_24:
  SignInOptionsPageTelemetry::AddPinSettingGetProperty::~AddPinSettingGetProperty((SignInOptionsPageTelemetry::AddPinSettingGetProperty *)v14);
  return v9;
}
