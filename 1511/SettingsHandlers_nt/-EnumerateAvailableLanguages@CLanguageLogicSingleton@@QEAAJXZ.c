/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011BFB8
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FDD70 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x1801209CC (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x180121CF0 (-_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18022CC60 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18022CCA8 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18022CD3C (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x18022CDB4 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18022D06C (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022D97C (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  int *Value; // rdi
  unsigned int v2; // ecx
  int UserLanguageList; // esi
  CAddALanguageData *v4; // rcx
  unsigned __int16 *v5; // r14
  CAddALanguageData *v6; // rbx
  __int64 v7; // r12
  int v8; // r13d
  __int64 v9; // r15
  CLanguageLogicSingleton *v10; // rcx
  int v11; // r9d
  CLanguageLogicSingleton *v12; // rcx
  int v13; // r9d
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // r15
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+38h] [rbp-C8h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-C0h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v27; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v28; // [rsp+90h] [rbp-70h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+B4h] [rbp-4Ch]
  char v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _BYTE v34[512]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v35[512]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v36[1560]; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 v37[86]; // [rsp+1110h] [rbp+1010h] BYREF
  char v38; // [rsp+11BCh] [rbp+10BCh]
  unsigned __int16 v39[256]; // [rsp+11C0h] [rbp+10C0h] BYREF

  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *Value;
    if ( v2 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_LanguageLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
        &asc_18030BA30[479LL - v2],
        &g_LanguageLogicSingleton);
  }
  memset(v25, 0, 24);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A32F8, (__int64)&v23);
  v24 = xmmword_1803A32B0;
  UserLanguageList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                       (__int64)v25,
                       (__int64)&xmmword_1803A32B0 + 8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A32D0, (__int64)&v22);
  if ( UserLanguageList >= 0 )
  {
    v4 = *(&xmmword_1803A3230 + 1);
    if ( *(&xmmword_1803A3230 + 1)
      || (UserLanguageList = CAddALanguageData::CreateInstance(&xmmword_1803A3230 + 1),
          (v4 = *(&xmmword_1803A3230 + 1)) != 0LL) )
    {
      UserLanguageList = CAddALanguageData::ClearFilters(v4);
      if ( UserLanguageList >= 0 )
      {
        v5 = v25[0];
        if ( v25[0] && *v25[0] )
          UserLanguageList = StringCchCopyW((unsigned __int16 *)*(&xmmword_1803A3230 + 1), 0x104uLL, v25[0]);
        if ( UserLanguageList >= 0 )
        {
          UserLanguageList = CAddALanguageData::GroupLanguagesBy(*(&xmmword_1803A3230 + 1));
          if ( UserLanguageList >= 0 )
          {
            UserLanguageList = GetUserLanguageList((char *)*(&xmmword_1803A3230 + 1) + 1064);
            if ( UserLanguageList >= 0 )
            {
              v6 = *(&xmmword_1803A3230 + 1);
              v7 = (__int64)(*((_QWORD *)*(&xmmword_1803A3230 + 1) + 131) - *((_QWORD *)*(&xmmword_1803A3230 + 1) + 130)) >> 5;
              v8 = 0;
              v9 = v24;
              while ( v8 < (int)v7 && dword_1803A32AC == 1 )
              {
                memset_0(v34, 0, sizeof(v34));
                memset_0(v35, 0, 0xEDEuLL);
                UserLanguageList = CAddALanguageData::GetAvailableLanguageItem(v6, v8, (struct LANGITEMTYPE *)v34);
                if ( UserLanguageList >= 0 )
                {
                  memset_0(v39, 0, sizeof(v39));
                  UserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                       v10,
                                       (struct LANGITEMTYPE *)v34,
                                       v37,
                                       v11,
                                       v39);
                  if ( UserLanguageList >= 0 )
                  {
                    memset_0(&v26, 0, 0x48uLL);
                    v26 = 2;
                    v27 = v37;
                    v28 = v39;
                    NonEmptyLanguageName = CLanguageLogicSingleton::_GetNonEmptyLanguageName(
                                             v12,
                                             v36,
                                             (struct LANGITEMTYPE *)v34);
                    v14 = (v38 != 0) | v30;
                    v30 = v14;
                    if ( !v5 || (v15 = v13, !*v5) )
                      v15 = 0;
                    v30 = v15 | v14;
                    if ( v38
                      || !CAddALanguageData::IsLanguageOnUserLanguageList(*(&xmmword_1803A3230 + 1), v37)
                      || (v31 = 0, v38) )
                    {
                      v31 = 1;
                    }
                    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 8LL))(v9, &v26);
                  }
                }
                ++v8;
                if ( UserLanguageList < 0 )
                  break;
                v6 = *(&xmmword_1803A3230 + 1);
              }
              Value = p_TlsValue;
            }
          }
        }
      }
    }
  }
  _InterlockedDecrement(&dword_1803A32AC);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v17],
      &g_LanguageLogicSingleton,
      UserLanguageList,
      v19);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)UserLanguageList;
}
