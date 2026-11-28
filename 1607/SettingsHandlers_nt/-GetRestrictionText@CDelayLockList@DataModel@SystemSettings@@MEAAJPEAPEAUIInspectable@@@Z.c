/*
 * XREFs of ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$Start@$$V@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E418 (--$Start@$$V@DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E9AC (--1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1802221F4 (-_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetRestrictionText(
        SystemSettings::DataModel::CDelayLockList *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CDelayLockList *v4; // rcx
  struct IInspectable **v5; // r8
  int v6; // eax
  const wchar_t *v7; // rcx
  int ResourceStringValue; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  __int64 v13[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::Start<>((SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *)v13);
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 344) )
    goto LABEL_25;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( !unk_180451759 )
  {
    switch ( *((_DWORD *)this + 84) )
    {
      case 1:
        v7 = L"SystemSettings_PasswordOnWake_When_On";
        v11 = L"SystemSettings_PasswordOnWake_When_Off";
        break;
      case 2:
        v7 = L"SystemSettings_PasswordOnWake_Eas_Restriction_When_On";
        goto LABEL_22;
      case 4:
        v7 = L"SystemSettings_PasswordOnWake_Standard_User_When_On";
        v11 = L"SystemSettings_PasswordOnWake_Standard_User_When_Off";
        break;
      case 5:
        v7 = L"SystemSettings_PasswordOnWake_No_Silent_Elevation_When_On";
        v11 = L"SystemSettings_PasswordOnWake_No_Silent_Elevation_When_Off";
        break;
      default:
        goto LABEL_14;
    }
    if ( !*((_BYTE *)this + 345) )
      v7 = v11;
LABEL_22:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v7, a2, v5);
    v9 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v10 = 540LL;
      goto LABEL_24;
    }
LABEL_25:
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, 0);
    v9 = 0;
    goto LABEL_26;
  }
  v6 = *((_DWORD *)this + 84);
  if ( v6 > 0 )
  {
    if ( v6 <= 2 )
    {
      v7 = L"SystemSettings_Users_DelayLock_Eas_Restriction";
      goto LABEL_22;
    }
    if ( v6 == 3 )
    {
      v7 = L"SystemSettings_Users_DelayLock_Power_Settings_Restriction";
      goto LABEL_22;
    }
  }
  if ( SystemSettings::DataModel::CDelayLockList::_IsBioEnrolled(v4) )
  {
    v7 = L"SystemSettings_Users_DelayLock_Biometric_Enrolled_Restriction";
    goto LABEL_22;
  }
LABEL_14:
  ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a2);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    goto LABEL_25;
  v10 = 536LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)ResourceStringValue);
LABEL_26:
  SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::~DelayLockListGetRestrictionText((SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *)v13);
  return v9;
}
