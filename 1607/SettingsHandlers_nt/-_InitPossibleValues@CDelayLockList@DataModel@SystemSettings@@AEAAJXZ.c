/*
 * XREFs of ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40
 * Callers:
 *     ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x18021E4F8 (--0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z @ 0x18021F4E0 (-HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z.c)
 *     ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z @ 0x18021F550 (-HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F36F0 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$DelayLockRestricted@AEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAAXAEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@Z @ 0x18021DFE0 (--$DelayLockRestricted@AEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@DelayLock.c)
 *     ??$Start@$$V@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E488 (--$Start@$$V@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021EA04 (--1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18021EBA8 (-CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetPowerSettingsTimeout@CMachineLockSingleton@DataModel@SystemSettings@@QEAAKXZ @ 0x18021EF30 (-GetPowerSettingsTimeout@CMachineLockSingleton@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18021F6B8 (-IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x180221AE0 (-_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ @ 0x180221C8C (-_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1802221F4 (-_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18027F018 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x18027F230 (-IsPasswordOnWakeRestrictedByEAS@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::_InitPossibleValues(
        SystemSettings::DataModel::CDelayLockList *this)
{
  SystemSettings::DataModel::CMachineLockSingleton *v2; // rcx
  unsigned int EASPolicyDeviceLockTimeoutValue; // edi
  SystemSettings::DataModel::CMachineLockSingleton *v4; // rcx
  int v5; // esi
  unsigned int PowerSettingsTimeout; // eax
  int *v7; // rdx
  SystemSettings::DataModel::CDelayLockList *v8; // rcx
  int CurrentDelayLockTime; // ebp
  __int64 v10; // r12
  bool v11; // di
  SystemSettings::DataModel::CDelayLockList *v12; // rcx
  bool IsBioEnrolled; // r13
  int ResourceStringValue; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  unsigned __int64 v17; // r15
  __int64 v18; // rsi
  __int64 *v19; // r14
  unsigned int v20; // ecx
  struct IInspectable **v21; // r8
  SystemSettings::DataModel::CUserManagerSingleton *v22; // rcx
  char v23; // al
  SystemSettings::DataModel::CMachineLockSingleton *v24; // rcx
  unsigned __int64 v25; // rbp
  __int64 v26; // rsi
  __int64 *v27; // r14
  struct IInspectable **v28; // r8
  __int64 v29; // rax
  bool v31; // [rsp+20h] [rbp-198h]
  RTL_SRWLOCK *v32[3]; // [rsp+28h] [rbp-190h] BYREF
  __int64 v33[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v32[1] = (RTL_SRWLOCK *)-2LL;
  SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::Start<>((SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *)v33);
  if ( *((_BYTE *)this + 344) )
    goto LABEL_58;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( unk_180451759 )
  {
    *((_QWORD *)this + 33) = &SystemSettings::DataModel::CDelayLockList::s_rgAoAcDelayLockTimes;
    *((_DWORD *)this + 68) = 6;
    EASPolicyDeviceLockTimeoutValue = GetEASPolicyDeviceLockTimeoutValue();
    if ( !EASPolicyDeviceLockTimeoutValue )
      EASPolicyDeviceLockTimeoutValue = -1;
    LODWORD(v32[0]) = -1;
    SHRegGetDWORD(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"InactivityTimeoutSecs",
      (unsigned int *)v32);
    v5 = (int)v32[0];
    if ( !LODWORD(v32[0]) )
      v5 = -1;
    PowerSettingsTimeout = SystemSettings::DataModel::CMachineLockSingleton::GetPowerSettingsTimeout(v4);
    v7 = (int *)((char *)this + 336);
    *((_DWORD *)this + 84) = 0;
    *((_DWORD *)this + 85) = -1;
    if ( v5 != -1 )
    {
      *v7 = 1;
      *((_DWORD *)this + 85) = v5;
    }
    if ( EASPolicyDeviceLockTimeoutValue < *((_DWORD *)this + 85) )
    {
      *v7 = 2;
      *((_DWORD *)this + 85) = EASPolicyDeviceLockTimeoutValue;
    }
    if ( PowerSettingsTimeout < *((_DWORD *)this + 85) )
    {
      *v7 = 3;
      *((_DWORD *)this + 85) = PowerSettingsTimeout;
    }
    SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::DelayLockRestricted<enum SystemSettings::DataModel::CDelayLockList::RESTRICTION_TYPE &>(
      (__int64)v33,
      v7);
    CurrentDelayLockTime = SystemSettings::DataModel::CDelayLockList::_GetCurrentDelayLockTime(v8);
    SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems(this);
    *((_QWORD *)this + 41) = 0LL;
    v10 = 0LL;
    v11 = *((_BYTE *)this + 347) == 0;
    v31 = v11;
    IsBioEnrolled = SystemSettings::DataModel::CDelayLockList::_IsBioEnrolled(v12);
    if ( IsBioEnrolled && CurrentDelayLockTime )
    {
      CurrentDelayLockTime = 0;
      ResourceStringValue = SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 0);
      v15 = ResourceStringValue;
      if ( ResourceStringValue < 0 )
      {
        v16 = 801LL;
        goto LABEL_56;
      }
      v11 = v31;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( !unk_180451758 )
      CurrentDelayLockTime = -1;
    v17 = 0LL;
    if ( *((_DWORD *)this + 68) )
    {
      v18 = 0LL;
      v19 = (__int64 *)((char *)this + 280);
      while ( 1 )
      {
        v20 = *(_DWORD *)(v18 + *((_QWORD *)this + 33));
        if ( v20 <= *((_DWORD *)this + 85) && (!v11 && !IsBioEnrolled || !v20) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  *(const WCHAR **)(v18 + *((_QWORD *)this + 33) + 8),
                                  (struct IInspectable **)v19,
                                  v21);
          v15 = ResourceStringValue;
          if ( ResourceStringValue < 0 )
          {
            v16 = 820LL;
            goto LABEL_56;
          }
          if ( CurrentDelayLockTime == *(_DWORD *)(v18 + *((_QWORD *)this + 33)) )
            *((_QWORD *)this + 41) = v10;
          ++v10;
          ++v19;
        }
        ++v17;
        v18 += 16LL;
        if ( v17 >= *((unsigned int *)this + 68) )
          goto LABEL_57;
        v11 = v31;
      }
    }
    goto LABEL_57;
  }
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CDelayLockList::s_rgNonAoAcDelayLockTimes;
  *((_DWORD *)this + 68) = 2;
  *((_DWORD *)this + 84) = 0;
  *((_BYTE *)this + 345) = 0;
  if ( !SystemSettings::DataModel::CMachineLockSingleton::CanDeviceSleep(v2)
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        v23 = 1,
        byte_1804515D5) )
  {
    v23 = 0;
  }
  *((_BYTE *)this + 346) = v23;
  if ( !v23 )
    goto LABEL_57;
  SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(v22);
  if ( *(&word_1804515DC + 1) )
  {
    if ( SystemSettings::DataModel::CMachineLockSingleton::IsRestrictedByGroupPolicy(v24) )
      *((_DWORD *)this + 84) = 1;
  }
  else
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(v24);
    *((_DWORD *)this + 84) = (word_1804515DC != 0) + 4;
  }
  if ( IsPasswordOnWakeRestrictedByEAS() )
  {
    *((_BYTE *)this + 345) = 1;
    if ( *((_DWORD *)this + 84) != 1 )
      *((_DWORD *)this + 84) = 2;
  }
  else
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    *((_BYTE *)this + 345) = unk_180451758;
  }
  SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems(this);
  *((_QWORD *)this + 41) = 0LL;
  v25 = 0LL;
  if ( !*((_DWORD *)this + 68) )
  {
LABEL_57:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 44, v32);
    *((_BYTE *)this + 344) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180387630);
    (*(void (__fastcall **)(SystemSettings::DataModel::CDelayLockList *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
LABEL_58:
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v33, 0);
    v15 = 0;
    goto LABEL_59;
  }
  v26 = 0LL;
  v27 = (__int64 *)((char *)this + 280);
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            *(const WCHAR **)(v26 + *((_QWORD *)this + 33) + 8),
                            (struct IInspectable **)v27,
                            v28);
    v15 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
      break;
    v29 = *((_QWORD *)this + 33);
    if ( *((_BYTE *)this + 345) )
    {
      if ( *(_DWORD *)(v26 + v29) != 1 )
        goto LABEL_53;
LABEL_52:
      *((_QWORD *)this + 41) = v25;
      goto LABEL_53;
    }
    if ( *(_DWORD *)(v26 + v29) == -1 )
      goto LABEL_52;
LABEL_53:
    ++v25;
    ++v27;
    v26 += 16LL;
    if ( v25 >= *((unsigned int *)this + 68) )
      goto LABEL_57;
  }
  v16 = 875LL;
LABEL_56:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)ResourceStringValue);
LABEL_59:
  SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::~DelayLockListInitPossibleValues((SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *)v33);
  return v15;
}
