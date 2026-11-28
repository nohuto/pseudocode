/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180128CC0
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180105590 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18012D690 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18012E9CC (-_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18029E650 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18029E698 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18029E72C (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x18029E7A4 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18029EA5C (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029F370 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  int *Value; // rdi
  int v2; // r15d
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rax
  int v8; // ebx
  int UserLanguageList; // ebx
  CAddALanguageData *v10; // rcx
  unsigned __int16 *v11; // r14
  CAddALanguageData *v12; // rsi
  __int64 v13; // r12
  __int64 v14; // r13
  CLanguageLogicSingleton *v15; // rcx
  int v16; // r9d
  CLanguageLogicSingleton *v17; // rcx
  int v18; // r9d
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // edx
  __int64 v22; // r13
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+38h] [rbp-C8h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  _RTL_CRITICAL_SECTION *v34; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35; // [rsp+88h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v36; // [rsp+98h] [rbp-68h] BYREF
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v38; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v39; // [rsp+B0h] [rbp-50h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+DCh] [rbp-24h]
  char v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  int *v44; // [rsp+F8h] [rbp-8h]
  _BYTE v45[1024]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v46[1560]; // [rsp+500h] [rbp+400h] BYREF
  unsigned __int16 v47[86]; // [rsp+1130h] [rbp+1030h] BYREF
  char v48; // [rsp+11DCh] [rbp+10DCh]
  unsigned __int16 v49[256]; // [rsp+11E0h] [rbp+10E0h] BYREF

  v43 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v24) = -1;
  v2 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v24) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v44 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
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
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        &asc_18039B080[479LL - v3],
        &g_LanguageLogicSingleton);
  }
  v27 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F2A8, (__int64)&v34);
  v4 = xmmword_18044F240;
  v35 = xmmword_18044F240;
  v5 = *((_QWORD *)&xmmword_18044F240 + 1);
  xmmword_18044F240 = 0uLL;
  v27 = *((_QWORD *)&v35 + 1);
  v6 = (unsigned __int16 *)qword_18044F250;
  if ( qword_18044F250 )
  {
    qword_18044F250 = 0LL;
    qword_18044F260 = 0LL;
    qword_18044F258 = 0LL;
    v31 = v6;
    v33 = -1LL;
    v32 = -1LL;
  }
  v7 = (unsigned __int16 *)qword_18044F268;
  if ( qword_18044F268 )
  {
    qword_18044F268 = 0LL;
    qword_18044F278 = 0LL;
    qword_18044F270 = 0LL;
    v28 = v7;
    v30 = -1LL;
    v29 = -1LL;
  }
  v8 = -(v4 == 0);
  _InterlockedAdd(&dword_18044F23C, 0xFFFFFFFF);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v34);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F280, (__int64)&v36);
  UserLanguageList = v8 & 0x80004005;
  if ( UserLanguageList >= 0 )
  {
    v10 = *(&xmmword_18044F1C0 + 1);
    if ( *(&xmmword_18044F1C0 + 1)
      || (UserLanguageList = CAddALanguageData::CreateInstance(&xmmword_18044F1C0 + 1),
          (v10 = *(&xmmword_18044F1C0 + 1)) != 0LL) )
    {
      UserLanguageList = CAddALanguageData::ClearFilters(v10);
      if ( UserLanguageList >= 0 )
      {
        if ( v28 && *v28 )
          UserLanguageList = StringCchCopyW(
                               (unsigned __int16 *)*(&xmmword_18044F1C0 + 1) + 260,
                               0x104uLL,
                               (size_t *)v28);
        if ( UserLanguageList >= 0 )
        {
          v11 = v31;
          if ( v31 && *v31 )
            UserLanguageList = StringCchCopyW((unsigned __int16 *)*(&xmmword_18044F1C0 + 1), 0x104uLL, (size_t *)v31);
          if ( UserLanguageList >= 0 )
          {
            UserLanguageList = CAddALanguageData::GroupLanguagesBy(*(&xmmword_18044F1C0 + 1));
            if ( UserLanguageList >= 0 )
            {
              UserLanguageList = GetUserLanguageList((char *)*(&xmmword_18044F1C0 + 1) + 1064);
              if ( UserLanguageList >= 0 )
              {
                v12 = *(&xmmword_18044F1C0 + 1);
                v13 = (__int64)(*((_QWORD *)*(&xmmword_18044F1C0 + 1) + 131)
                              - *((_QWORD *)*(&xmmword_18044F1C0 + 1) + 130)) >> 5;
                v14 = v35;
                while ( v2 < (int)v13 && !dword_18044F23C )
                {
                  memset_0(v45, 0, 0x10DEuLL);
                  UserLanguageList = CAddALanguageData::GetAvailableLanguageItem(v12, v2, (struct LANGITEMTYPE *)v45);
                  if ( UserLanguageList >= 0 )
                  {
                    memset_0(v49, 0, sizeof(v49));
                    UserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                         v15,
                                         (struct LANGITEMTYPE *)v45,
                                         v47,
                                         v16,
                                         v49);
                    if ( UserLanguageList >= 0 )
                    {
                      memset_0(&v37, 0, 0x50uLL);
                      v37 = 2;
                      v38 = v47;
                      v39 = v49;
                      NonEmptyLanguageName = CLanguageLogicSingleton::_GetNonEmptyLanguageName(
                                               v17,
                                               v46,
                                               (struct LANGITEMTYPE *)v45);
                      v19 = (v48 != 0) | v41;
                      v41 = v19;
                      if ( !v11 || (v20 = v18, !*v11) )
                        v20 = 0;
                      v41 = v20 | v19;
                      if ( v48
                        || !CAddALanguageData::IsLanguageOnUserLanguageList(*(&xmmword_18044F1C0 + 1), v47)
                        || (v42 = 0, v48) )
                      {
                        v42 = 1;
                      }
                      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 8LL))(v14, &v37);
                    }
                  }
                  ++v2;
                  if ( UserLanguageList < 0 )
                    break;
                  v12 = *(&xmmword_18044F1C0 + 1);
                }
                Value = p_TlsValue;
                v5 = *((_QWORD *)&v35 + 1);
              }
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v22],
      &g_LanguageLogicSingleton,
      UserLanguageList,
      v24);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  if ( v5 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v24);
  return (unsigned int)UserLanguageList;
}
