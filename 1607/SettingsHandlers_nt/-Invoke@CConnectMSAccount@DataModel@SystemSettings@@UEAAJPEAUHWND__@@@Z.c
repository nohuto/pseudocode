/*
 * XREFs of ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F3000 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_49e2a482308501440ef3a1c22ba39cb5_@@_N@Z @ 0x1801FB108 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJP.c)
 *     ??$Start@$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCDE4 (--$Start@$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF6B0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--__lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x180200D04 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18020C0B0 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x18020DC9C (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021096C (-Stop@-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1802181D8 (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 *     ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x180218A1C (-_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::Invoke(
        SystemSettings::DataModel::CConnectMSAccount *this,
        __int64 a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  int IsFlightEnabled; // eax
  int v7; // ebx
  __int64 v8; // rdx
  const wchar_t *v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r14
  int v14; // [rsp+30h] [rbp-D8h]
  char v15; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v16; // [rsp+3Ch] [rbp-CCh] BYREF
  SystemSettings::DataModel::CConnectMSAccount *v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v19[320]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[312]; // [rsp+1A8h] [rbp+A0h] BYREF
  SystemSettings::DataModel::CConnectMSAccount *v21; // [rsp+2E0h] [rbp+1D8h] BYREF
  _BYTE v22[320]; // [rsp+2E8h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+460h] [rbp+358h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  UserPageTelemetry::ConnectMSAccountInvoke::Start<>((UserPageTelemetry::ConnectMSAccountInvoke *)v19);
  SystemSettings::DataModel::CConnectMSAccount::_GetState(this);
  if ( *((_DWORD *)this + 62) != 1 )
    goto LABEL_19;
  IsFlightEnabled = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                      this,
                      &v15);
  v7 = IsFlightEnabled;
  if ( IsFlightEnabled < 0 )
  {
    v8 = 903LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsFlightEnabled);
    goto LABEL_29;
  }
  if ( v15 )
  {
    v9 = L"ms-cxh://MOSETMSALOCAL";
    if ( *((_DWORD *)this + 62) != 1 )
      v9 = L"ms-cxh://MOSETMSA";
    UserPageTelemetry::ConnectMSAccountInvoke::Split(v19, v22);
    v17 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
      (UserPageTelemetry::ConnectMSAccountInvoke *)v20,
      (const struct UserPageTelemetry::ConnectMSAccountInvoke *)v22);
    v21 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
    v7 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_49e2a482308501440ef3a1c22ba39cb5_>(
           (const WCHAR *)v9,
           a2,
           (__int64)v20);
    lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_((UserPageTelemetry::ConnectMSAccountInvoke *)v20);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v7);
      v17 = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CConnectMSAccount *))(*(_QWORD *)this + 16LL))(this);
      UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v22);
      goto LABEL_29;
    }
    v17 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CConnectMSAccount *))(*(_QWORD *)this + 16LL))(this);
    UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v22);
  }
  else
  {
LABEL_19:
    UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v19);
    IsFlightEnabled = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(v10, a2, *((_DWORD *)this + 62));
    v7 = IsFlightEnabled;
    if ( IsFlightEnabled < 0 )
    {
      v8 = 929LL;
      goto LABEL_21;
    }
  }
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v12],
      this,
      v14);
  }
  v7 = 0;
LABEL_29:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v7;
}
