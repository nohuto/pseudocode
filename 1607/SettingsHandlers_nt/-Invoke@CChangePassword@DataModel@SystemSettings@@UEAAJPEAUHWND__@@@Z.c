/*
 * XREFs of ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@UIGetDefaultSignInAccountResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180092E0C (--$BlockOnCompletionAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092E9C (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F3000 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@_N@Z @ 0x1801FB21C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJP.c)
 *     ??$Start@$$V@ChangePassword@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCD04 (--$Start@$$V@ChangePassword@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF688 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::__lambda_cbdaf0f54ede3fa09b60365c797ffb29_ @ 0x1801FF718 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--__lambda_cbdaf0f54ede3fa09b60365c797ffb29_.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18020C0B0 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C3C4 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Split@ChangePassword@UserPageTelemetry@@QEAA?AV12@XZ @ 0x18020DC38 (-Split@ChangePassword@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021084C (-Stop@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1802181D8 (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CChangePassword::Invoke(
        SystemSettings::DataModel::CChangePassword *this,
        __int64 a2)
{
  unsigned int v4; // edi
  int v5; // eax
  bool *v6; // rdx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int IsMSADefaultAccount; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int *v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32[2]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h]
  _BYTE v35[320]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v36[320]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v37[320]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v32[1] = -2LL;
  UserPageTelemetry::ChangePassword::Start<>((UserPageTelemetry::ChangePassword *)v35);
  LODWORD(v27) = 0;
  v4 = 5;
  v5 = LsaLookupUserAccountType(0LL, &v27) | 0x10000000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_28;
  }
  if ( (_DWORD)v27 != 5 )
  {
LABEL_28:
    IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)&v26, v6);
    v8 = IsMSADefaultAccount;
    if ( IsMSADefaultAccount < 0 )
    {
      v22 = 1294LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)IsMSADefaultAccount);
      goto LABEL_42;
    }
    if ( !(_BYTE)v26 )
      goto LABEL_37;
    v4 = 6;
    IsMSADefaultAccount = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                            this,
                            &v26);
    v8 = IsMSADefaultAccount;
    if ( IsMSADefaultAccount < 0 )
    {
      v22 = 1299LL;
      goto LABEL_39;
    }
    if ( (_BYTE)v26 )
    {
      UserPageTelemetry::ChangePassword::Split(v35, v36);
      UserPageTelemetry::ChangePassword::ChangePassword(
        (UserPageTelemetry::ChangePassword *)v37,
        (const struct UserPageTelemetry::ChangePassword *)v36);
      v8 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_cbdaf0f54ede3fa09b60365c797ffb29_>(
             v23,
             a2,
             (const struct UserPageTelemetry::ChangePassword *)v37);
      lambda_cbdaf0f54ede3fa09b60365c797ffb29_::__lambda_cbdaf0f54ede3fa09b60365c797ffb29_((UserPageTelemetry::ChangePassword *)v37);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x523,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v8);
        UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v36);
        goto LABEL_42;
      }
      UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v36);
    }
    else
    {
LABEL_37:
      UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v35);
      IsMSADefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(v24, a2, v4);
      v8 = IsMSADefaultAccount;
      if ( IsMSADefaultAccount < 0 )
      {
        v22 = 1322LL;
        goto LABEL_39;
      }
      LODWORD(v27) = 7;
      v28 = (unsigned int *)&v27;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        &v28);
    }
LABEL_41:
    wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v35);
    v8 = 0;
    goto LABEL_42;
  }
  v32[0] = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
         v34,
         v32);
  v8 = v7;
  v34 = 0LL;
  if ( v7 >= 0 )
  {
    v31 = 0LL;
    v9 = v32[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 232LL))(v9, &v31);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_26;
    }
    v30 = 0LL;
    v11 = BlockOnCompletionAndGetResults<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *,Windows::Internal::Security::Authentication::Web::IGetDefaultSignInAccountResult>(
            v31,
            &v30);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 1273LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)v12);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_25;
    }
    if ( !v30 )
    {
      v8 = -2147023579;
      v12 = 2147943717LL;
      v13 = 1274LL;
      goto LABEL_12;
    }
    v27 = 0LL;
    v14 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v27);
    v8 = v15;
    if ( v15 >= 0 )
    {
      if ( v27 )
      {
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v32[0])(
                v32[0],
                &GUID_25b7f084_b824_4ef8_97b6_c0fb78358b31,
                &v29);
        v8 = v18;
        if ( v18 >= 0 )
        {
          v28 = 0LL;
          v19 = v29;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int **))(*(_QWORD *)v19 + 48LL))(
                  v19,
                  (unsigned int)a2,
                  v27,
                  &v28);
          v8 = v20;
          if ( v20 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v32);
            goto LABEL_41;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x508,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x501,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_23;
      }
      v8 = -2147023579;
      v16 = 2147943717LL;
      v17 = 1278LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 1277LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v16);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v32);
LABEL_42:
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v35);
  return (unsigned int)v8;
}
