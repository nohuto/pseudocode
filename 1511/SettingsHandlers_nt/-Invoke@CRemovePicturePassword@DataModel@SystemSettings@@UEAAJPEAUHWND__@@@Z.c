/*
 * XREFs of ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DED10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@RemovePicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D22BC (--$Start@$$$V@RemovePicturePassword@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D54F8 (--1RemovePicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     CoCreateInstanceAsSystem @ 0x1802087CC (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRemovePicturePassword::Invoke(
        SystemSettings::DataModel::CRemovePicturePassword *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int *v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v9[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v8[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePicturePassword::Start<>(
    (SignInOptionsPageTelemetry::RemovePicturePassword *)v9,
    (char)a2);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v2 = CoCreateInstanceAsSystem(
         &CLSID_PicturePasswordEnrollmentHandler,
         &GUID_561eb2ba_0c5c_4a7a_8133_eeea23007e70,
         &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      LODWORD(v7) = 3;
      v8[0] = (unsigned int *)&v7;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        v8);
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v9, 0);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1775LL;
  }
  else
  {
    v4 = 1774LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  SignInOptionsPageTelemetry::RemovePicturePassword::~RemovePicturePassword((SignInOptionsPageTelemetry::RemovePicturePassword *)v9);
  return v3;
}
