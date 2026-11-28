/*
 * XREFs of ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@45@@Z @ 0x18012BCC0
 * Callers:
 *     ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180107E70 (-GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x180055CF4 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqSS @ 0x180132534 (WPP_SF_sqSS.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned __int8 v9; // di
  int v10; // esi
  unsigned int v11; // edx
  __int64 v12; // r14
  __int64 v14; // [rsp+28h] [rbp-70h]
  _RTL_CRITICAL_SECTION *v15[11]; // [rsp+40h] [rbp-58h] BYREF
  __int64 TlsValue; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v17; // [rsp+A8h] [rbp+10h] BYREF

  TlsValue = a1;
  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    LODWORD(TlsValue) = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[2] = Value;
  v9 = 1;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)&g_LanguageLogicSingleton, (__int64)a2, (__int64)a3);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F2A8, (__int64)v15);
  v10 = 0;
  if ( a2 && *(_WORD *)a2 )
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&qword_18044F250,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_18044F250);
  if ( v10 < 0 )
    goto LABEL_20;
  if ( a3 && *(_WORD *)a3 )
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&qword_18044F268,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_18044F268);
  if ( v10 < 0
    || (*(_QWORD *)&xmmword_18044F240 = a4,
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(
          (__int64 *)&xmmword_18044F240 + 1,
          a5),
        dword_18044F23C >= 2) )
  {
LABEL_20:
    v9 = 0;
  }
  else
  {
    _InterlockedAdd(&dword_18044F23C, 1u);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * LODWORD(Value->DebugInfo);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v12],
      &g_LanguageLogicSingleton,
      v14);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v15);
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v9;
}
