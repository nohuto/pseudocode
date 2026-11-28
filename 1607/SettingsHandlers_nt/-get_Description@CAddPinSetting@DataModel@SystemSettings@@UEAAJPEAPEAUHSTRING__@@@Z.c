/*
 * XREFs of ?get_Description@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180219860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@$$V@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCBB4 (--$Start@$$V@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18020029C (--1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_Description(
        SystemSettings::DataModel::CAddPinSetting *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int String; // eax
  unsigned int v5; // ebx
  __int64 v7[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingGetDescription::Start<>((SignInOptionsPageTelemetry::AddPinSettingGetDescription *)v7);
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_NoPINDescription",
             (unsigned __int16 *)a2,
             v3);
  v5 = String;
  if ( String >= 0 )
  {
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x913,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)String);
  }
  SignInOptionsPageTelemetry::AddPinSettingGetDescription::~AddPinSettingGetDescription((SignInOptionsPageTelemetry::AddPinSettingGetDescription *)v7);
  return v5;
}
