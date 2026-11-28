/*
 * XREFs of ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800
 * Callers:
 *     ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z @ 0x1801F2060 (-HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z.c)
 *     ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z @ 0x1801F20D0 (-HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4694 (-_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$DelayLockRestricted@AEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAAXAEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@Z @ 0x1801F0F44 (--$DelayLockRestricted@AEAW4RESTRICTION_TYPE@CDelayLockList@DataModel@SystemSettings@@@DelayLock.c)
 *     ??$Start@$$$V@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F12FC (--$Start@$$$V@DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801F1708 (--1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801F1818 (-CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetPowerSettingsTimeout@CMachineLockSingleton@DataModel@SystemSettings@@QEAAKXZ @ 0x1801F1AC8 (-GetPowerSettingsTimeout@CMachineLockSingleton@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801F21DC (-IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F4650 (-_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ @ 0x1801F474C (-_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C54 (-_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F80B4 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18020B294 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x18020B3F4 (-IsPasswordOnWakeRestrictedByEAS@@YA_NXZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::_InitPossibleValues(RTL_SRWLOCK *this, char a2)
{
  SystemSettings::DataModel::CMachineLockSingleton *v3; // rcx
  unsigned int EASPolicyDeviceLockTimeoutValue; // ebx
  SystemSettings::DataModel::CMachineLockSingleton *v5; // rcx
  int v6; // esi
  unsigned int PowerSettingsTimeout; // eax
  RTL_SRWLOCK *v8; // rdx
  char v9; // dl
  SystemSettings::DataModel::CDelayLockList *v10; // rcx
  int CurrentDelayLockTime; // r12d
  char *v12; // r14
  bool IsDisabledByGroupPolicy; // r13
  unsigned __int64 v14; // r15
  __int64 v15; // rsi
  __int64 *v16; // rbp
  unsigned int v17; // ecx
  struct IInspectable **v18; // r8
  int ResourceStringValue; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  SystemSettings::DataModel::CUserManagerSingleton *v22; // rcx
  char v23; // al
  SystemSettings::DataModel::CMachineLockSingleton *v24; // rcx
  unsigned __int64 v25; // rbp
  __int64 v26; // rsi
  __int64 *v27; // r14
  struct IInspectable **v28; // r8
  char *Ptr; // rax
  RTL_SRWLOCK *v31[2]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v32[320]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v31[1] = (RTL_SRWLOCK *)-2LL;
  SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *)v32,
    a2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( unk_1803A56D9 )
  {
    this[31].Ptr = &SystemSettings::DataModel::CDelayLockList::s_rgAoAcDelayLockTimes;
    LODWORD(this[32].Ptr) = 6;
    EASPolicyDeviceLockTimeoutValue = GetEASPolicyDeviceLockTimeoutValue();
    if ( !EASPolicyDeviceLockTimeoutValue )
      EASPolicyDeviceLockTimeoutValue = -1;
    LODWORD(v31[0]) = -1;
    SHRegGetDWORDW(
      -2147483646LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      v31);
    v6 = (int)v31[0];
    if ( !LODWORD(v31[0]) )
      v6 = -1;
    PowerSettingsTimeout = SystemSettings::DataModel::CMachineLockSingleton::GetPowerSettingsTimeout(v5);
    v8 = this + 40;
    LODWORD(this[40].Ptr) = 0;
    HIDWORD(this[40].Ptr) = -1;
    if ( v6 != -1 )
    {
      LODWORD(v8->Ptr) = 1;
      HIDWORD(this[40].Ptr) = v6;
    }
    if ( EASPolicyDeviceLockTimeoutValue < HIDWORD(this[40].Ptr) )
    {
      LODWORD(v8->Ptr) = 2;
      HIDWORD(this[40].Ptr) = EASPolicyDeviceLockTimeoutValue;
    }
    if ( PowerSettingsTimeout < HIDWORD(this[40].Ptr) )
    {
      LODWORD(v8->Ptr) = 3;
      HIDWORD(this[40].Ptr) = PowerSettingsTimeout;
    }
    SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::DelayLockRestricted<enum SystemSettings::DataModel::CDelayLockList::RESTRICTION_TYPE &>((__int64)v32);
    CurrentDelayLockTime = SystemSettings::DataModel::CDelayLockList::_GetCurrentDelayLockTime(v10, v9);
    SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems((SystemSettings::DataModel::CDelayLockList *)this);
    this[39].Ptr = 0LL;
    v12 = 0LL;
    IsDisabledByGroupPolicy = SystemSettings::DataModel::CDelayLockList::_IsDisabledByGroupPolicy((SystemSettings::DataModel::CDelayLockList *)this);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( !unk_1803A56D8 )
      CurrentDelayLockTime = -1;
    v14 = 0LL;
    if ( LODWORD(this[32].Ptr) )
    {
      v15 = 0LL;
      v16 = (__int64 *)&this[33];
      while ( 1 )
      {
        v17 = *(_DWORD *)((char *)this[31].Ptr + v15);
        if ( v17 <= HIDWORD(this[40].Ptr) && (!IsDisabledByGroupPolicy || !v17) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  *(SystemSettings::DataModel **)((char *)this[31].Ptr + v15 + 8),
                                  (struct IInspectable **)v16,
                                  v18);
          v20 = ResourceStringValue;
          if ( ResourceStringValue < 0 )
          {
            v21 = 778LL;
            goto LABEL_49;
          }
          if ( CurrentDelayLockTime == *(_DWORD *)((char *)this[31].Ptr + v15) )
            this[39].Ptr = v12;
          ++v12;
          ++v16;
        }
        ++v14;
        v15 += 16LL;
        if ( v14 >= LODWORD(this[32].Ptr) )
          goto LABEL_50;
      }
    }
    goto LABEL_50;
  }
  this[31].Ptr = &SystemSettings::DataModel::CDelayLockList::s_rgNonAoAcDelayLockTimes;
  LODWORD(this[32].Ptr) = 2;
  LODWORD(this[40].Ptr) = 0;
  BYTE1(this[41].Ptr) = 0;
  if ( !SystemSettings::DataModel::CMachineLockSingleton::CanDeviceSleep(v3)
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        v23 = 1,
        byte_1803A5A45) )
  {
    v23 = 0;
  }
  BYTE2(this[41].Ptr) = v23;
  if ( !v23 )
    goto LABEL_50;
  SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(v22);
  if ( *(&word_1803A5A4C + 1) )
  {
    if ( SystemSettings::DataModel::CMachineLockSingleton::IsRestrictedByGroupPolicy(v24) )
      LODWORD(this[40].Ptr) = 1;
  }
  else
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(v24);
    LODWORD(this[40].Ptr) = (word_1803A5A4C != 0) + 4;
  }
  if ( IsPasswordOnWakeRestrictedByEAS() )
  {
    BYTE1(this[41].Ptr) = 1;
    if ( LODWORD(this[40].Ptr) != 1 )
      LODWORD(this[40].Ptr) = 2;
  }
  else
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    BYTE1(this[41].Ptr) = unk_1803A56D8;
  }
  SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems((SystemSettings::DataModel::CDelayLockList *)this);
  this[39].Ptr = 0LL;
  v25 = 0LL;
  if ( !LODWORD(this[32].Ptr) )
  {
LABEL_50:
    wil::srwlock::lock_exclusive(this + 42, v31);
    LOBYTE(this[41].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v31);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18028EEF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4A50);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v32, 0);
    v20 = 0;
    goto LABEL_51;
  }
  v26 = 0LL;
  v27 = (__int64 *)&this[33];
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            *(SystemSettings::DataModel **)((char *)this[31].Ptr + v26 + 8),
                            (struct IInspectable **)v27,
                            v28);
    v20 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
      break;
    Ptr = (char *)this[31].Ptr;
    if ( BYTE1(this[41].Ptr) )
    {
      if ( *(_DWORD *)&Ptr[v26] != 1 )
        goto LABEL_46;
LABEL_45:
      this[39].Ptr = (PVOID)v25;
      goto LABEL_46;
    }
    if ( *(_DWORD *)&Ptr[v26] == -1 )
      goto LABEL_45;
LABEL_46:
    ++v25;
    ++v27;
    v26 += 16LL;
    if ( v25 >= LODWORD(this[32].Ptr) )
      goto LABEL_50;
  }
  v21 = 833LL;
LABEL_49:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v21,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)ResourceStringValue);
LABEL_51:
  SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::~DelayLockListInitPossibleValues((SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *)v32);
  return v20;
}
