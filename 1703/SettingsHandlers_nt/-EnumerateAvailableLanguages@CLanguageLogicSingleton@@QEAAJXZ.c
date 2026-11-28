/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011056C
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F7F90 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180113F84 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240B80 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180241C7C (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180241CBC (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180241D58 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x180241DCC (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180241F64 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  __int64 v1; // r12
  __int64 v2; // r13
  unsigned __int128 v3; // kr00_16
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rax
  signed int UserLanguageList; // ebx
  CAddALanguageData *v7; // rcx
  CAddALanguageData *v8; // rsi
  __int64 v9; // r15
  int v10; // r14d
  CLanguageLogicSingleton *v11; // rcx
  int v12; // r9d
  __int16 *v13; // rax
  int v14; // ecx
  int v15; // eax
  unsigned __int16 *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v27; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v28; // [rsp+90h] [rbp-70h]
  __int16 *v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+BCh] [rbp-44h]
  char v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _BYTE v34[512]; // [rsp+E0h] [rbp-20h] BYREF
  char v35; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int16 v36; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 Src[86]; // [rsp+1110h] [rbp+1010h] BYREF
  char v38; // [rsp+11BCh] [rbp+10BCh]
  unsigned __int16 v39[256]; // [rsp+11C0h] [rbp+10C0h] BYREF

  v32 = -2LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406538, (__int64)&v23);
  v1 = *((_QWORD *)&xmmword_1804064D0 + 1);
  v3 = xmmword_1804064D0;
  v24 = v3 >> 64;
  v2 = v3;
  xmmword_1804064D0 = 0uLL;
  v33 = v24;
  v4 = (unsigned __int16 *)qword_1804064E0;
  if ( qword_1804064E0 )
  {
    qword_1804064E0 = 0LL;
    qword_1804064F0 = 0LL;
    qword_1804064E8 = 0LL;
    v20 = v4;
    v22 = -1LL;
    v21 = -1LL;
  }
  v5 = (unsigned __int16 *)qword_1804064F8;
  if ( qword_1804064F8 )
  {
    qword_1804064F8 = 0LL;
    qword_180406508 = 0LL;
    qword_180406500 = 0LL;
    v17 = v5;
    v19 = -1LL;
    v18 = -1LL;
  }
  UserLanguageList = v2 == 0 ? 0x80004005 : 0;
  _InterlockedAdd(&dword_1804064CC, 0xFFFFFFFF);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406510, (__int64)v25);
  if ( v2 )
  {
    v7 = *(&xmmword_180406450 + 1);
    if ( *(&xmmword_180406450 + 1)
      || (UserLanguageList = CAddALanguageData::CreateInstance(&xmmword_180406450 + 1),
          (v7 = *(&xmmword_180406450 + 1)) != 0LL) )
    {
      UserLanguageList = CAddALanguageData::ClearFilters(v7);
      if ( UserLanguageList >= 0 )
      {
        if ( v17 && *v17 )
          UserLanguageList = StringCchCopyW(
                               (unsigned __int16 *)*(&xmmword_180406450 + 1) + 260,
                               0x104uLL,
                               (size_t *)v17);
        if ( UserLanguageList >= 0 )
        {
          if ( v20 && *v20 )
            UserLanguageList = StringCchCopyW((unsigned __int16 *)*(&xmmword_180406450 + 1), 0x104uLL, (size_t *)v20);
          if ( UserLanguageList >= 0 )
          {
            UserLanguageList = CAddALanguageData::GroupLanguagesBy(*(&xmmword_180406450 + 1));
            if ( UserLanguageList >= 0 )
            {
              UserLanguageList = GetUserLanguageList((char *)*(&xmmword_180406450 + 1) + 1064);
              if ( UserLanguageList >= 0 )
              {
                v8 = *(&xmmword_180406450 + 1);
                v9 = (__int64)(*((_QWORD *)*(&xmmword_180406450 + 1) + 131)
                             - *((_QWORD *)*(&xmmword_180406450 + 1) + 130)) >> 5;
                v10 = 0;
                while ( v10 < (int)v9 && !dword_1804064CC )
                {
                  memset_0(v34, 0, 0x10DEuLL);
                  UserLanguageList = CAddALanguageData::GetAvailableLanguageItem(v8, v10, (struct LANGITEMTYPE *)v34);
                  if ( UserLanguageList >= 0 )
                  {
                    memset_0(v39, 0, sizeof(v39));
                    UserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                         v11,
                                         (struct LANGITEMTYPE *)v34,
                                         Src,
                                         v12,
                                         v39);
                    if ( UserLanguageList >= 0 )
                    {
                      memset_0(&v26, 0, 0x50uLL);
                      v26 = 2;
                      v27 = Src;
                      v28 = v39;
                      v13 = (__int16 *)&v35;
                      if ( v36 )
                        v13 = &v36;
                      v29 = v13;
                      v14 = (v38 != 0) | v30;
                      v30 = v14;
                      if ( !v20 || (v15 = 2, !*v20) )
                        v15 = 0;
                      v30 = v15 | v14;
                      if ( v38
                        || !CAddALanguageData::IsLanguageOnUserLanguageList(*(&xmmword_180406450 + 1), Src)
                        || (v31 = 0, v38) )
                      {
                        v31 = 1;
                      }
                      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 8LL))(v2, &v26);
                    }
                  }
                  ++v10;
                  if ( UserLanguageList < 0 )
                    break;
                  v8 = *(&xmmword_180406450 + 1);
                }
                v1 = v24;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return (unsigned int)UserLanguageList;
}
