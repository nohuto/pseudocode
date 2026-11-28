/*
 * XREFs of ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@UISettingsAppNotification@DataModel@SystemSettings@@U?$InterfaceList@UISettingItem2@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CF70 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18004CF70.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ??$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4784 (--$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ApplyDpiOverride@DisplayScalingOverride@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D5148 (-ApplyDpiOverride@DisplayScalingOverride@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D5A04 (-InternalAddRef@-$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAX.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::SetValue(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  char v8; // si
  int v9; // r15d
  int v10; // eax
  char v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r10d
  int v16; // eax
  char v17; // si
  __int64 v18; // rcx
  __int64 *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-58h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+38h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v24[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v24[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803937A8, (const unsigned __int16 *)a3) )
  {
    if ( !a3 )
      return 0LL;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v27);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v7);
    v8 = 0;
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 38), (__int64)&v23);
    v9 = *((_DWORD *)this + 61);
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 88LL))(v27, (char *)this + 244);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v10);
    if ( v9 == *((_DWORD *)this + 61) )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      return 0LL;
    }
    v12 = *((_BYTE *)this + 280);
    if ( !v12 && !*((_BYTE *)this + 282) )
    {
      *((_BYTE *)this + 283) = 1;
      v8 = 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
    if ( v8 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 38), (__int64)&v23);
    if ( v12 )
    {
      *((_BYTE *)this + 281) = 1;
    }
    else
    {
      SystemSettings::DataModel::DisplayScalingOverride::ApplyDpiOverride(this);
      v24[0] = (_RTL_CRITICAL_SECTION *)this;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayScalingOverride>::InternalAddRef((__int64 *)v24);
      v25[0] = (__int64)this;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayScalingOverride>::InternalAddRef(v25);
      v25[1] = (__int64)this;
      v16 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_cd5018f713367e2d1063c7188c1889b0_>(
              v14,
              v13,
              *((_DWORD *)this + 71),
              v15,
              v22,
              (__int64)v25);
      if ( v16 >= 0 )
      {
        v17 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
          (const char *)(unsigned int)v16);
        v17 = 0;
      }
      v18 = v25[0];
      if ( v25[0] )
      {
        v25[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v18);
      }
      if ( v17 )
        *((_BYTE *)this + 280) = 1;
      else
        *((_BYTE *)this + 283) = 0;
      v24[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((__int64)this);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803937C0);
    v19 = &v27;
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180393710, v6) )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v20 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, _RTL_CRITICAL_SECTION **))a3->lpVtbl->QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            &v23);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x172,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v20);
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 38), (__int64)v24);
    v21 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, __int64 *))&v23->DebugInfo[3].Type)(v23, &v27);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x176,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v21);
    *((_BYTE *)this + 282) = (_BYTE)v27 != 0;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v24);
    v19 = (__int64 *)&v23;
    goto LABEL_32;
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x17C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)v27;
}
