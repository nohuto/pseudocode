/*
 * XREFs of ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$Start@$$V@RemovePicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD204 (--$Start@$$V@RemovePicturePassword@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180201038 (--1RemovePicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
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
  SignInOptionsPageTelemetry::RemovePicturePassword::Start<>((SignInOptionsPageTelemetry::RemovePicturePassword *)v9);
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
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        v8);
      wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v9,
        0LL);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1867LL;
  }
  else
  {
    v4 = 1866LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  SignInOptionsPageTelemetry::RemovePicturePassword::~RemovePicturePassword((SignInOptionsPageTelemetry::RemovePicturePassword *)v9);
  return v3;
}
