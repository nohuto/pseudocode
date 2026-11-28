/*
 * XREFs of ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJP.c)
 *     ??$Start@$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D20BC (--$Start@$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40E8 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D411C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--__lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801D5248 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801DFF34 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801E077C (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1801E3028 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1801EAA5C (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 *     ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB52C (-_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F7918 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::Invoke(
        SystemSettings::DataModel::CConnectMSAccount *this,
        HWND a2)
{
  char v4; // dl
  _DWORD *Value; // rdi
  unsigned int v6; // ecx
  int IsFlightEnabled; // eax
  int v8; // esi
  __int64 v9; // rdx
  const wchar_t *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r15
  int v15; // [rsp+30h] [rbp-D8h]
  char v16; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v17; // [rsp+3Ch] [rbp-CCh] BYREF
  SystemSettings::DataModel::CConnectMSAccount *v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[320]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[320]; // [rsp+1A8h] [rbp+A0h] BYREF
  SystemSettings::DataModel::CConnectMSAccount *v22; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v23[320]; // [rsp+2F8h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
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
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v6],
        this);
  }
  UserPageTelemetry::ConnectMSAccountInvoke::Start<>((UserPageTelemetry::ConnectMSAccountInvoke *)v20, v4);
  SystemSettings::DataModel::CConnectMSAccount::_GetState(this);
  if ( *((_DWORD *)this + 58) != 1 )
    goto LABEL_19;
  IsFlightEnabled = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                      this,
                      &v16);
  v8 = IsFlightEnabled;
  if ( IsFlightEnabled < 0 )
  {
    v9 = 844LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsFlightEnabled);
    goto LABEL_29;
  }
  if ( v16 )
  {
    v10 = L"ms-cxh://MOSETMSALOCAL";
    if ( *((_DWORD *)this + 58) != 1 )
      v10 = L"ms-cxh://MOSETMSA";
    UserPageTelemetry::ConnectMSAccountInvoke::Split(v20, v23);
    v18 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
    UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
      (UserPageTelemetry::ConnectMSAccountInvoke *)v21,
      (const struct UserPageTelemetry::ConnectMSAccountInvoke *)v23);
    v22 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    v8 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_2b3018f571a65ef077f0e0038992ee6e_>(
           (const WCHAR *)v10,
           (unsigned int)a2,
           (__int64)v21);
    lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_((UserPageTelemetry::ConnectMSAccountInvoke *)v21);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        863LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v8);
      v18 = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CConnectMSAccount *))(*(_QWORD *)this + 16LL))(this);
      UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v23);
      goto LABEL_29;
    }
    v18 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CConnectMSAccount *))(*(_QWORD *)this + 16LL))(this);
    UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v23);
  }
  else
  {
LABEL_19:
    UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v20);
    IsFlightEnabled = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(
                        v11,
                        a2,
                        *((unsigned int *)this + 58));
    v8 = IsFlightEnabled;
    if ( IsFlightEnabled < 0 )
    {
      v9 = 870LL;
      goto LABEL_21;
    }
  }
  wil::ActivityBase<1,140737488355328,5>::Stop(v20);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v13],
      this,
      v15);
  }
  v8 = 0;
LABEL_29:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v8;
}
