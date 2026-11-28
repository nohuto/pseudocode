/*
 * XREFs of ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A1D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@$$V@PinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD124 (--$Start@$$V@PinSettingGetDescription@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F88 (--1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::get_Description(
        SystemSettings::DataModel::CPinSetting *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetDescription::Start<>((SignInOptionsPageTelemetry::PinSettingGetDescription *)v9);
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 340) )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_NGCProContainerSecondaryAccountDescription",
               (unsigned __int16 *)a2,
               v4);
    v6 = String;
    if ( String < 0 )
    {
      v7 = 2824LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
    v6 = 0;
    goto LABEL_8;
  }
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_ContainerUsedToSignIn",
             (unsigned __int16 *)a2,
             v4);
  v6 = String;
  if ( String >= 0 )
    goto LABEL_7;
  v7 = 2820LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_8:
  SignInOptionsPageTelemetry::PinSettingGetDescription::~PinSettingGetDescription((SignInOptionsPageTelemetry::PinSettingGetDescription *)v9);
  return v6;
}
