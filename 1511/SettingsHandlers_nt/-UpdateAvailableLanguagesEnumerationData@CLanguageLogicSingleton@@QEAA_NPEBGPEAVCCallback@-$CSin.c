/*
 * XREFs of ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBGPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18011EF84
 * Callers:
 *     ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180100710 (-GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
        __int64 a1,
        wchar_t *a2,
        __int64 a3)
{
  __int64 *Value; // rbx
  unsigned __int8 v6; // di
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+98h] [rbp+20h] BYREF

  TlsValue = a1;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v8],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A32F8, (__int64)&v16);
  v9 = 0;
  if ( a2 && *a2 )
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&xmmword_1803A32B0 + 8,
           (size_t *)a2,
           0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_1803A32B0 + 8);
  if ( v9 < 0 || (*(_QWORD *)&xmmword_1803A32B0 = a3, dword_1803A32AC >= 2) )
    v6 = 0;
  else
    _InterlockedAdd(&dword_1803A32AC, 1u);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v11],
      &g_LanguageLogicSingleton,
      v13,
      -2LL,
      Value);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v6;
}
