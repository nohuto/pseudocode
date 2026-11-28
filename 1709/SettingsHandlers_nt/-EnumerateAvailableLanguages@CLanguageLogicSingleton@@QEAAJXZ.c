/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180021670 (-GetSettingsCollection@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D5E70 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180126404 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE9E4 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x1801FF11C (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FF15C (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FF1F8 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FF26C (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x1801FF430 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  int v2; // r15d
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rax
  signed int Instance; // edi
  CAddALanguageData **v9; // rbx
  __int64 v10; // r12
  __int64 v11; // r13
  CLanguageLogicSingleton *v12; // rcx
  int v13; // r9d
  __int16 *v14; // rax
  int v15; // ecx
  int v16; // eax
  unsigned __int16 *v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+78h] [rbp-88h] BYREF
  int v28; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v29; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v30; // [rsp+90h] [rbp-70h]
  __int16 *v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+BCh] [rbp-44h]
  char v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  _BYTE v36[512]; // [rsp+E0h] [rbp-20h] BYREF
  char v37; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int16 v38; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 Src[86]; // [rsp+1110h] [rbp+1010h] BYREF
  char v40; // [rsp+11BCh] [rbp+10BCh]
  unsigned __int16 v41[256]; // [rsp+11C0h] [rbp+10C0h] BYREF

  v34 = -2LL;
  v2 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 408);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 408));
  v24 = v3;
  v4 = *((_QWORD *)this + 38);
  v25 = v4;
  *((_QWORD *)this + 38) = 0LL;
  v26 = *((_QWORD *)this + 39);
  v5 = v26;
  *((_QWORD *)this + 39) = 0LL;
  v35 = v5;
  v6 = (unsigned __int16 *)*((_QWORD *)this + 40);
  if ( v6 )
  {
    *((_QWORD *)this + 40) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 41) = 0LL;
    v21 = v6;
    v23 = -1LL;
    v22 = -1LL;
  }
  v7 = (unsigned __int16 *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
    v18 = v7;
    v20 = -1LL;
    v19 = -1LL;
  }
  Instance = v4 == 0 ? 0x80004005 : 0;
  _InterlockedAdd((volatile signed __int32 *)this + 75, 0xFFFFFFFF);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
  v27 = (_RTL_CRITICAL_SECTION *)((char *)this + 368);
  if ( v4 )
  {
    v9 = (CAddALanguageData **)((char *)this + 184);
    if ( !*((_QWORD *)this + 23) )
      Instance = CAddALanguageData::CreateInstance((struct CAddALanguageData **)this + 23);
    if ( *v9 )
    {
      Instance = CAddALanguageData::ClearFilters(*v9);
      if ( Instance >= 0 )
      {
        if ( v18 && *v18 )
          Instance = StringCchCopyW((unsigned __int16 *)*v9 + 260, 0x104uLL, (size_t *)v18);
        if ( Instance >= 0 )
        {
          if ( v21 && *v21 )
            Instance = StringCchCopyW((unsigned __int16 *)*v9, 0x104uLL, (size_t *)v21);
          if ( Instance >= 0 )
          {
            Instance = CAddALanguageData::GroupLanguagesBy(*v9);
            if ( Instance >= 0 )
            {
              Instance = GetUserLanguageList((char *)*v9 + 1064);
              if ( Instance >= 0 )
              {
                v10 = (__int64)(*((_QWORD *)*v9 + 131) - *((_QWORD *)*v9 + 130)) >> 5;
                v11 = v25;
                do
                {
                  if ( v2 >= (int)v10 || *((_DWORD *)this + 75) )
                    break;
                  memset_0(v36, 0, 0x10DEuLL);
                  Instance = CAddALanguageData::GetAvailableLanguageItem(*v9, v2, (struct LANGITEMTYPE *)v36);
                  if ( Instance >= 0 )
                  {
                    memset_0(v41, 0, sizeof(v41));
                    Instance = CLanguageLogicSingleton::_CreateNativeName(
                                 v12,
                                 (struct LANGITEMTYPE *)v36,
                                 Src,
                                 v13,
                                 v41);
                    if ( Instance >= 0 )
                    {
                      memset_0(&v28, 0, 0x50uLL);
                      v28 = 2;
                      v29 = Src;
                      v30 = v41;
                      v14 = (__int16 *)&v37;
                      if ( v38 )
                        v14 = &v38;
                      v31 = v14;
                      v15 = (v40 != 0) | v32;
                      v32 = v15;
                      if ( !v21 || (v16 = 2, !*v21) )
                        v16 = 0;
                      v32 = v16 | v15;
                      if ( v40 || !CAddALanguageData::IsLanguageOnUserLanguageList(*v9, Src) || (v33 = 0, v40) )
                        v33 = 1;
                      (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, &v28, 0LL);
                    }
                  }
                  ++v2;
                }
                while ( Instance >= 0 );
                v5 = v26;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)Instance;
}
