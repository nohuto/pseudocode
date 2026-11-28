/*
 * XREFs of ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$AddOrChangePicture@AEAI@AddPicturePassword@SignInOptionsPageTelemetry@@QEAAXAEAI@Z @ 0x1801FAEE4 (--$AddOrChangePicture@AEAI@AddPicturePassword@SignInOptionsPageTelemetry@@QEAAXAEAI@Z.c)
 *     ??$Start@$$V@AddPicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCB44 (--$Start@$$V@AddPicturePassword@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200244 (--1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x180218FE4 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSetupPicturePassword::Invoke(
        SystemSettings::DataModel::CSetupPicturePassword *this,
        HWND a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v9; // [rsp+40h] [rbp-C8h] BYREF
  int v10; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int *v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v11[1] = (unsigned int *)-2LL;
  SystemSettings::DataModel::CSetupPicturePassword::_GetState(this);
  SignInOptionsPageTelemetry::AddPicturePassword::Start<>((SignInOptionsPageTelemetry::AddPicturePassword *)v12);
  v9 = *((_DWORD *)this + 61) != 0;
  SignInOptionsPageTelemetry::AddPicturePassword::AddOrChangePicture<unsigned int &>((__int64)v12, (__int64)&v9);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PicturePasswordEnrollmentUX, 0LL, 1u, &GUID_7fb17b98_97a2_42ad_911a_7eeec25ff600, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a2,
           *((unsigned int *)this + 61));
    v5 = v4;
    if ( v4 >= 0 )
    {
      v10 = 3;
      v11[0] = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        v11);
      wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v12,
        0LL);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1692LL;
  }
  else
  {
    v6 = 1691LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  SignInOptionsPageTelemetry::AddPicturePassword::~AddPicturePassword((SignInOptionsPageTelemetry::AddPicturePassword *)v12);
  return v5;
}
