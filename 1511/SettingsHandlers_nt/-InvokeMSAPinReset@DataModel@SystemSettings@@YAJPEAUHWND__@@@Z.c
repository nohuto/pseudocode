/*
 * XREFs of ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DFE88
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE800 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@InvokeMSAPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D215C (--$Start@$$$V@InvokeMSAPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5340 (--1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFB50 (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::InvokeMSAPinReset(HWND this, HWND a2)
{
  const unsigned __int16 *v3; // r8
  char v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::InvokeMSAPinReset::Start<>((SignInOptionsPageTelemetry::InvokeMSAPinReset *)v8, (char)a2);
  v5 = SystemSettings::DataModel::InvokeCXH(this, (const unsigned __int16 *)&stru_180327CD0, v3, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      347LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v5);
  }
  SignInOptionsPageTelemetry::InvokeMSAPinReset::~InvokeMSAPinReset((SignInOptionsPageTelemetry::InvokeMSAPinReset *)v8);
  return v6;
}
