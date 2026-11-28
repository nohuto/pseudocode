/*
 * XREFs of ?InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B7A0
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@InvokeAADPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCE84 (--$Start@$$V@InvokeAADPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeAADPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200DA4 (--1InvokeAADPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BB5C (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::InvokeAADPinReset(SystemSettings::DataModel *this, HWND a2)
{
  __int64 v3; // rcx
  int v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::InvokeAADPinReset::Start<>((SignInOptionsPageTelemetry::InvokeAADPinReset *)v9);
  v4 = NgcResetRegistration(v3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::DataModel::InvokeCXH((HWND)this, (HWND)&stru_1803B8BD0, v5);
    v6 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v9,
        0LL);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 348LL;
  }
  else
  {
    v7 = 347LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  SignInOptionsPageTelemetry::InvokeAADPinReset::~InvokeAADPinReset((SignInOptionsPageTelemetry::InvokeAADPinReset *)v9);
  return v6;
}
