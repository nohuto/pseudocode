/*
 * XREFs of ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801F1DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$$V@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F12BC (--$Start@$$$V@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801F16B0 (--1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4694 (-_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetRestrictionText(
        SystemSettings::DataModel::CDelayLockList *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  int v5; // eax
  wchar_t *v6; // rcx
  int ResourceStringValue; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const wchar_t *v10; // rax
  _BYTE v12[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *)v12,
    (char)a2);
  *a2 = 0LL;
  if ( !SystemSettings::DataModel::CDelayLockList::_EnsureInitialized(this) )
    goto LABEL_23;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( !unk_1803A56D9 )
  {
    switch ( *((_DWORD *)this + 80) )
    {
      case 1:
        v6 = L"SystemSettings_PasswordOnWake_When_On";
        v10 = L"SystemSettings_PasswordOnWake_When_Off";
        break;
      case 2:
        v6 = L"SystemSettings_PasswordOnWake_Eas_Restriction_When_On";
        goto LABEL_20;
      case 4:
        v6 = L"SystemSettings_PasswordOnWake_Standard_User_When_On";
        v10 = L"SystemSettings_PasswordOnWake_Standard_User_When_Off";
        break;
      case 5:
        v6 = L"SystemSettings_PasswordOnWake_No_Silent_Elevation_When_On";
        v10 = L"SystemSettings_PasswordOnWake_No_Silent_Elevation_When_Off";
        break;
      default:
        goto LABEL_12;
    }
    if ( !*((_BYTE *)this + 329) )
      v6 = (wchar_t *)v10;
LABEL_20:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v4);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 505LL;
      goto LABEL_22;
    }
LABEL_23:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v12, 0);
    v8 = 0;
    goto LABEL_24;
  }
  v5 = *((_DWORD *)this + 80);
  if ( v5 <= 0 )
    goto LABEL_12;
  if ( v5 <= 2 )
  {
    v6 = L"SystemSettings_Users_DelayLock_Eas_Restriction";
    goto LABEL_20;
  }
  if ( v5 == 3 )
  {
    v6 = L"SystemSettings_Users_DelayLock_Power_Settings_Restriction";
    goto LABEL_20;
  }
LABEL_12:
  ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
  v8 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    goto LABEL_23;
  v9 = 501LL;
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)ResourceStringValue);
LABEL_24:
  SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::~DelayLockListGetRestrictionText((SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *)v12);
  return v8;
}
