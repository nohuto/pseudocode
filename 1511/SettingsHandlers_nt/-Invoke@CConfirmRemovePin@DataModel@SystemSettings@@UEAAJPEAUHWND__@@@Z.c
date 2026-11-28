/*
 * XREFs of ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@RemovePinInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D231C (--$Start@$$$V@RemovePinInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5550 (--1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801EABFC (-VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F6724 (-GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConfirmRemovePin::Invoke(
        SystemSettings::DataModel::CConfirmRemovePin *this,
        SystemSettings::DataModel *a2)
{
  HWND v4; // rdx
  int v5; // ebx
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // r9
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v13; // rcx
  int v14; // eax
  struct IPinEnrollmentSingletonProxy *v16; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v17[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v18[48]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  struct IPinEnrollmentSingletonProxy **v21; // [rsp+1B8h] [rbp+B0h]
  int v22; // [rsp+1C0h] [rbp+B8h]
  int v23; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v17[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePinInvoke::Start<>((SignInOptionsPageTelemetry::RemovePinInvoke *)v18, (char)a2);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v5 = dword_1803A5A40;
  v6 = *(const struct _TlgProvider_t **)(v19 + 40);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    LODWORD(v16) = v5;
    v21 = &v16;
    v22 = 4;
    v23 = 0;
    TlgWrite(v7, &unk_1802C1137, (LPCGUID)(v8 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v9 = v5 - 1;
  if ( v9 && v9 != 3 || (v10 = SystemSettings::DataModel::VerifyUserCredentials(a2, v4), v11 = v10, v10 >= 0) )
  {
    v12 = NgcLocalRemoveCredential(*((_QWORD *)this + 25), 1LL);
    if ( v12 >= 0 )
    {
      LODWORD(v16) = 4;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2584LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v12);
      LODWORD(v16) = 10;
    }
    v17[0] = (unsigned int *)&v16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v17);
    if ( (_DWORD)qword_1803A5A50 == 1 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(v13, &v16);
      v14 = (*(__int64 (__fastcall **)(struct IPinEnrollmentSingletonProxy *))(*(_QWORD *)v16 + 32LL))(v16);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          2602LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, 0);
    v11 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    2583LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v10);
LABEL_16:
  SignInOptionsPageTelemetry::RemovePinInvoke::~RemovePinInvoke((SignInOptionsPageTelemetry::RemovePinInvoke *)v18);
  return v11;
}
