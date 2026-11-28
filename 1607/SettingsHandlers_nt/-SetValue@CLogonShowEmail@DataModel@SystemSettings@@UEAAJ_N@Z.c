/*
 * XREFs of ?SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18020DB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@LogonShowEmailActivity@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF9C (--$Start@$$V@LogonShowEmailActivity@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E80 (--1LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAAX_N@Z @ 0x180210A90 (-Stop@LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAAX_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLogonShowEmail::SetValue(
        SystemSettings::DataModel::CLogonShowEmail *this,
        bool a2)
{
  int InstanceAsSystem; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v8[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v7[1] = -2LL;
  SignInOptionsPageTelemetry::LogonShowEmailActivity::Start<>((SignInOptionsPageTelemetry::LogonShowEmailActivity *)v8);
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  InstanceAsSystem = CoCreateInstanceAsSystem(
                       &CLSID_ImageSanitizationBroker,
                       &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
                       v7);
  v4 = InstanceAsSystem;
  if ( InstanceAsSystem >= 0 )
  {
    InstanceAsSystem = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, bool, int))(*(_QWORD *)v7[0] + 48LL))(
                         v7[0],
                         L"Logon",
                         L"ShowEmail",
                         a2,
                         1);
    v4 = InstanceAsSystem;
    if ( InstanceAsSystem >= 0 )
    {
      SignInOptionsPageTelemetry::LogonShowEmailActivity::Stop(
        (SignInOptionsPageTelemetry::LogonShowEmailActivity *)v8,
        a2);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 2064LL;
  }
  else
  {
    v5 = 2062LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)InstanceAsSystem);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  SignInOptionsPageTelemetry::LogonShowEmailActivity::~LogonShowEmailActivity((SignInOptionsPageTelemetry::LogonShowEmailActivity *)v8);
  return v4;
}
