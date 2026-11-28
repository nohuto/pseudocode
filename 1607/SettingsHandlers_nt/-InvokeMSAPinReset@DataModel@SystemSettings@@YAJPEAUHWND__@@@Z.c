/*
 * XREFs of ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BEA8
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@InvokeMSAPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF2C (--$Start@$$V@InvokeMSAPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E28 (--1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BB5C (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::InvokeMSAPinReset(HWND this, HWND a2)
{
  const unsigned __int16 *v3; // r8
  char v4; // r9
  int v5; // eax
  HWND v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _BYTE v10[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::InvokeMSAPinReset::Start<>((SignInOptionsPageTelemetry::InvokeMSAPinReset *)v10);
  v5 = SystemSettings::DataModel::InvokeCXH(this, (const unsigned __int16 *)&stru_1803B8BA0, v3, v4);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::InvokeSecondaryAADPinReset(this, v6);
    v7 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v10,
        0LL);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 408LL;
  }
  else
  {
    v8 = 406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  SignInOptionsPageTelemetry::InvokeMSAPinReset::~InvokeMSAPinReset((SignInOptionsPageTelemetry::InvokeMSAPinReset *)v10);
  return v7;
}
