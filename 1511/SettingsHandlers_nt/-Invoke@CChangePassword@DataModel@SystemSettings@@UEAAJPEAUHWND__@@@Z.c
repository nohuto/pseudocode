/*
 * XREFs of ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_a2a358ee27f310bbfdc762cd7a565141_@@_N@Z @ 0x1801D04CC (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJP.c)
 *     ??$Start@$$$V@ChangePassword@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D203C (--$Start@$$$V@ChangePassword@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40C0 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801DFF34 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801E0184 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Split@ChangePassword@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801E0718 (-Split@ChangePassword@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1801EAA5C (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F7918 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CChangePassword::Invoke(
        SystemSettings::DataModel::CChangePassword *this,
        HWND a2)
{
  bool *v4; // rdx
  int IsMSADefaultAccount; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE v12[4]; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int *v14[3]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v15[320]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[320]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v17[320]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v14[1] = (unsigned int *)-2LL;
  UserPageTelemetry::ChangePassword::Start<>((UserPageTelemetry::ChangePassword *)v15, (char)a2);
  IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)v12, v4);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 1204LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsMSADefaultAccount);
    goto LABEL_16;
  }
  if ( !v12[0] )
  {
    v8 = 5;
LABEL_11:
    UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v15);
    IsMSADefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(v10, a2, v8);
    v6 = IsMSADefaultAccount;
    if ( IsMSADefaultAccount < 0 )
    {
      v7 = 1232LL;
      goto LABEL_13;
    }
    v13 = 7;
    v14[0] = (unsigned int *)&v13;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v14);
LABEL_15:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
    v6 = 0;
    goto LABEL_16;
  }
  v8 = 6;
  IsMSADefaultAccount = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                          this,
                          v12);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 1209LL;
    goto LABEL_13;
  }
  if ( !v12[0] )
    goto LABEL_11;
  UserPageTelemetry::ChangePassword::Split(v15, v16);
  UserPageTelemetry::ChangePassword::ChangePassword(
    (UserPageTelemetry::ChangePassword *)v17,
    (const struct UserPageTelemetry::ChangePassword *)v16);
  v6 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_a2a358ee27f310bbfdc762cd7a565141_>(
         v9,
         (unsigned int)a2,
         (const struct UserPageTelemetry::ChangePassword *)v17);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v17);
  if ( v6 >= 0 )
  {
    UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v16);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1225LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v6);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v16);
LABEL_16:
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v15);
  return (unsigned int)v6;
}
