/*
 * XREFs of ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DF5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@AddPicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1E9C (--$Start@$$$V@AddPicturePassword@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D467C (--1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EBB20 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSetupPicturePassword::Invoke(
        SystemSettings::DataModel::CSetupPicturePassword *this,
        HWND a2)
{
  char v4; // dl
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r9
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v14; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int *v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[48]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  BOOL *v19; // [rsp+1B8h] [rbp+B0h]
  int v20; // [rsp+1C0h] [rbp+B8h]
  int v21; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v15[1] = (unsigned int *)-2LL;
  SystemSettings::DataModel::CSetupPicturePassword::_GetState(this);
  SignInOptionsPageTelemetry::AddPicturePassword::Start<>((SignInOptionsPageTelemetry::AddPicturePassword *)v16, v4);
  v14 = *((_DWORD *)this + 57) != 0;
  v5 = *(const struct _TlgProvider_t **)(v17 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    v19 = &v14;
    v20 = 4;
    v21 = 0;
    TlgWrite(v6, &unk_1802C10CF, (LPCGUID)(v7 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PicturePasswordEnrollmentUX, 0LL, 1u, &GUID_7fb17b98_97a2_42ad_911a_7eeec25ff600, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a2,
           *((unsigned int *)this + 57));
    v9 = v8;
    if ( v8 >= 0 )
    {
      v13 = 3;
      v15[0] = (unsigned int *)&v13;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        v15);
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v16, 0);
      v9 = 0;
      goto LABEL_10;
    }
    v10 = 1600LL;
  }
  else
  {
    v10 = 1599LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  SignInOptionsPageTelemetry::AddPicturePassword::~AddPicturePassword((SignInOptionsPageTelemetry::AddPicturePassword *)v16);
  return v9;
}
