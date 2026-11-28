/*
 * XREFs of ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C3D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YA?AW4PenClickOverride@@PEAUHSTRING__@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BEA10 (--$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C16C8 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801C2114 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C7AF4 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801C7BA8 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7DA0 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::SetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // esi
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v10; // r8
  int v12; // eax
  const char *v13; // r9
  const WCHAR *v14; // rsi
  const WCHAR *v15; // r8
  RTL_SRWLOCK *Instance; // rax
  unsigned int v17; // edx
  __int64 result; // rax
  int v19; // [rsp+30h] [rbp-78h]
  SystemSettings::DataModel *v20; // [rsp+38h] [rbp-70h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-68h]
  _QWORD *v22[3]; // [rsp+48h] [rbp-60h] BYREF
  HSTRING v23; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+68h] [rbp-40h]
  __int64 v25; // [rsp+70h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  DWORD v27; // [rsp+B8h] [rbp+10h] BYREF
  LPCWSTR pszSubKey; // [rsp+C0h] [rbp+18h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+20h] BYREF

  v22[1] = (_QWORD *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v5],
        this);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_14;
  }
  pszSubKey = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 50),
    &pszSubKey,
    0LL,
    (const wchar_t **)v22);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault",
                         (STRSAFE_LPWSTR *)&v23,
                         v8);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x248,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
LABEL_14:
    if ( Value )
      --*Value;
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(v20, (const WCHAR *)v23, v10) )
  {
    v12 = 0;
  }
  else
  {
    try
    {
      v12 = SystemSettings::PenSettings::FindEnumFromStringArray<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
              v20,
              v22[0]);
      v19 = v12;
    }
    catch ( ... )
    {
      LODWORD(pszSubKey) = wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x253,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      if ( p_TlsValue )
        --*p_TlsValue;
      v7 = (unsigned int)pszSubKey;
LABEL_35:
      TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
      result = v7;
    }
  }
  if ( v12 != -1 )
  {
    *((_DWORD *)this + 51) = v12;
    v14 = pszSubKey;
    SHRegSetDWORD(HKEY_CURRENT_USER, (const unsigned __int16 *)pszSubKey, L"Override", v12);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(
      *((unsigned int *)this + 50),
      *((unsigned int *)this + 51));
    v15 = (const WCHAR *)L"CustomAppId";
    if ( *((_DWORD *)this + 51) == 2 )
      v15 = L"CustomAppPath";
    SHDeleteValueW(HKEY_CURRENT_USER, v14, v15);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
      *((unsigned int *)this + 50),
      &PreviousValue);
    pszSubKey = (LPCWSTR)*((_QWORD *)this + 25);
    Instance = (RTL_SRWLOCK *)SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
    v22[0] = &pszSubKey;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      Instance,
      v22);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock,
    (RTL_SRWLOCK **)&pszSubKey);
  PenSettingsTelemetry::LogPenSettingsTelemetry(
    L"UserOverrideSetting",
    *((unsigned int *)this + 50),
    &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
  if ( pszSubKey )
    ReleaseSRWLockShared((PSRWLOCK)pszSubKey);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        0,
        v19);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v17],
        this,
        0,
        v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  if ( Value )
    --*Value;
  v7 = 0;
  goto LABEL_35;
}
