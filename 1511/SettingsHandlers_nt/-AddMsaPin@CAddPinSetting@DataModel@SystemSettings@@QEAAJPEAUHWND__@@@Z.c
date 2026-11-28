/*
 * XREFs of ?AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6FE0
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD750 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801EADA8 (-_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingAddMsaPin@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1F3C (--$Start@$$$V@AddPinSettingAddMsaPin@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingAddMsaPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4758 (--1AddPinSettingAddMsaPin@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::AddMsaPin(
        SystemSettings::DataModel::CAddPinSetting *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  LPVOID ppv[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v8[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  SignInOptionsPageTelemetry::AddPinSettingAddMsaPin::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingAddMsaPin *)v8,
    (char)a2);
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_e19af835_9413_48a3_bdcc_28ba0286e348,
               0LL,
               1u,
               &GUID_dee152d9_40a4_4bf9_8ac3_62cf1bb2203b,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], a2, 4LL);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 2370LL;
  }
  else
  {
    v5 = 2368LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  SignInOptionsPageTelemetry::AddPinSettingAddMsaPin::~AddPinSettingAddMsaPin((SignInOptionsPageTelemetry::AddPinSettingAddMsaPin *)v8);
  return v4;
}
