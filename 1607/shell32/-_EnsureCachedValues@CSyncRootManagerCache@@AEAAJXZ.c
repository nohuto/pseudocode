/*
 * XREFs of ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1801A0B10 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180419DCC (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180419FB8 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18041A258 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18041A418 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18041A7A8 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18041AB38 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041B028 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18041B708 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A2628 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800A3AF0 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A400C (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800A418C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x1800A4290 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x1800A4670 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800C4D34 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValues(CSyncRootManagerCache *this)
{
  CSyncRootManagerCache *v1; // r13
  int v2; // ebx
  LSTATUS v3; // eax
  wil::details::registry_watcher_state *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  DWORD v7; // r14d
  WCHAR *v8; // rsi
  LSTATUS v10; // eax
  void *v11; // rcx
  HLOCAL v12; // r15
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  unsigned int v16; // edx
  PHKEY phkResult; // [rsp+28h] [rbp-A9h]
  wil::details::registry_watcher_state *v18; // [rsp+38h] [rbp-99h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-91h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-89h] BYREF
  CSyncRootManagerCache *v21; // [rsp+50h] [rbp-81h]
  _QWORD v22[14]; // [rsp+58h] [rbp-79h] BYREF
  HKEY hkey; // [rsp+C8h] [rbp-9h] BYREF
  DWORD pcchMaxSubKeyLen; // [rsp+D0h] [rbp-1h] BYREF
  DWORD pcchName; // [rsp+D4h] [rbp+3h] BYREF
  DWORD pcSubKeys; // [rsp+D8h] [rbp+7h] BYREF
  LPWSTR pszName; // [rsp+E0h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+E8h] [rbp+17h]
  __int64 v29; // [rsp+F0h] [rbp+1Fh]

  v21 = this;
  v1 = this;
  v2 = 0;
  if ( *((_DWORD *)this + 1) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    CSimplePointerArray<CStorageProviderRootsCache,CTPolicyLocalMem<CStorageProviderRootsCache>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>>::RemoveAndReleaseAll((char *)v1 + 16);
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
           0,
           0x20119u,
           &hkey);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    if ( v2 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        v2 = 0;
    }
    else
    {
      v22[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_7a68e145d3d1d0d15b37373414c6228e_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
      v18 = 0LL;
      v22[12] = v22;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        &v18,
        hkey,
        &pszPath);
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
        (char *)v1 + 48,
        &v18);
      v4 = v18;
      if ( v18 )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)v18 + 17, &SRWLock);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 33, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &SRWLock,
            0LL);
          wil::details::registry_watcher_state::`scalar deleting destructor'(v18, v16);
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(v22);
      v2 = SHQueryInfoKeyW(hkey, &pcSubKeys, &pcchMaxSubKeyLen, 0LL, 0LL);
      if ( v2 >= 0 )
      {
        v2 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
               (__int64)v1 + 16,
               pcSubKeys);
        if ( v2 >= 0 )
        {
          pszName = 0LL;
          pcchName = ++pcchMaxSubKeyLen;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszName);
          v28 = -1LL;
          v29 = -1LL;
          v2 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, 0LL, pcchName, (__int64)phkResult, (char **)&pszName);
          v7 = 0;
          if ( v2 >= 0 )
          {
            v8 = pszName;
            do
            {
              if ( v7 >= pcSubKeys )
                break;
              v10 = SHEnumKeyExW(hkey, v7, v8, &pcchName);
              v2 = v10;
              if ( v10 > 0 )
                v2 = (unsigned __int16)v10 | 0x80070000;
              if ( v2 >= 0 )
              {
                v2 = CTLocalAllocPolicy::Alloc(v11, 0x40u, 0x90uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v12 = hMem;
                  v13 = CStorageProviderRootsCache::Initialize((CStorageProviderRootsCache *)hMem, hkey, v8);
                  if ( v13 == -2147024882 )
                    v2 = -2147024882;
                  if ( v13 < 0 )
                    goto LABEL_32;
                  v14 = *((_QWORD *)v1 + 3);
                  v2 = 0;
                  if ( v14 != *((_QWORD *)v1 + 5)
                    || (v2 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                               (__int64)v1 + 16,
                               v14 + 1),
                        v2 >= 0) )
                  {
                    v15 = (_QWORD *)(*((_QWORD *)v1 + 2) + 8 * (*((_QWORD *)v1 + 3))++);
                    if ( v15 )
                      *v15 = v12;
                  }
                  if ( v2 < 0 )
LABEL_32:
                    LocalFree(v12);
                }
              }
              if ( v8 )
                *v8 = 0;
              ++v7;
              v28 = 0LL;
              pcchName = pcchMaxSubKeyLen;
            }
            while ( v2 >= 0 );
            v1 = v21;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszName);
        }
      }
      RegCloseKey(hkey);
    }
    if ( v2 >= 0 )
      *((_DWORD *)v1 + 1) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  }
  return (unsigned int)v2;
}
