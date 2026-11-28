/*
 * XREFs of ?get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021B120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@$$V@PinSettingGetId@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD15C (--$Start@$$V@PinSettingGetId@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200FB4 (--1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::get_Id(SystemSettings::DataModel **this, HSTRING *a2)
{
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  __int64 v8[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetId::Start<>((SignInOptionsPageTelemetry::PinSettingGetId *)v8);
  String = SystemSettings::DataModel::WindowsCreateString(this[39], (unsigned __int16 *)a2, v4);
  v6 = String;
  if ( String >= 0 )
  {
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)String);
  }
  SignInOptionsPageTelemetry::PinSettingGetId::~PinSettingGetId((SignInOptionsPageTelemetry::PinSettingGetId *)v8);
  return v6;
}
