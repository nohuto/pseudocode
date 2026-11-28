/*
 * XREFs of ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800509C0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800944F0 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180388FE4 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803891F0 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803894B0 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180389690 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180389A60 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180389E20 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038A580 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038AE30 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180094690 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x180094768 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180094798 (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180094940 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x180094B30 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180096030 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18009714C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValues(CSyncRootManagerCache *this)
{
  CSyncRootManagerCache *v1; // r13
  int v2; // ebx
  LSTATUS v3; // eax
  wil::details::registry_watcher_state *v4; // rbx
  int v5; // edx
  int v6; // ecx
  DWORD v7; // r14d
  WCHAR *v8; // rdi
  LSTATUS v10; // eax
  void *v11; // rcx
  HLOCAL v12; // r15
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  unsigned int v16; // edx
  wil::details::registry_watcher_state *v17; // [rsp+38h] [rbp-99h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-91h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-89h] BYREF
  CSyncRootManagerCache *v20; // [rsp+50h] [rbp-81h]
  _QWORD v21[14]; // [rsp+58h] [rbp-79h] BYREF
  HKEY hkey; // [rsp+C8h] [rbp-9h] BYREF
  DWORD pcchMaxSubKeyLen; // [rsp+D0h] [rbp-1h] BYREF
  DWORD pcchName; // [rsp+D4h] [rbp+3h] BYREF
  DWORD pcSubKeys; // [rsp+D8h] [rbp+7h] BYREF
  LPWSTR pszName; // [rsp+E0h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+E8h] [rbp+17h]
  __int64 v28; // [rsp+F0h] [rbp+1Fh]

  v20 = this;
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
      v21[0] = off_1804E3AD0;
      v17 = 0LL;
      v21[13] = v21;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        &v17,
        hkey,
        &pszPath);
      if ( (wil::details::registry_watcher_state **)((char *)v1 + 48) == &v17 )
      {
        v4 = v17;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
          (char *)v1 + 48,
          v17);
        v4 = 0LL;
        v17 = 0LL;
      }
      if ( v4 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v4 + 18);
        SRWLock = (PSRWLOCK)((char *)v4 + 144);
        if ( !_InterlockedDecrement((volatile signed __int32 *)v4 + 35) )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &SRWLock,
            0LL);
          wil::details::registry_watcher_state::`scalar deleting destructor'(v17, v16);
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v21);
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v21);
      v2 = SHQueryInfoKeyW(hkey, &pcSubKeys, &pcchMaxSubKeyLen, 0LL, 0LL);
      if ( v2 >= 0 )
      {
        v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               (__int64)v1 + 16,
               pcSubKeys);
        if ( v2 >= 0 )
        {
          pszName = 0LL;
          pcchName = ++pcchMaxSubKeyLen;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          v27 = -1LL;
          v28 = -1LL;
          v2 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, 0, pcchName);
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
                v2 = CTLocalAllocPolicy::Alloc(v11, 0x40u, 0xC8uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v12 = hMem;
                  v13 = CStorageProviderRootsCache::Initialize((CStorageProviderRootsCache *)hMem, hkey, v8);
                  if ( v13 == -2147024882 )
                    v2 = -2147024882;
                  if ( v13 < 0 )
                    goto LABEL_34;
                  v14 = *((_QWORD *)v1 + 3);
                  v2 = 0;
                  if ( v14 != *((_QWORD *)v1 + 5)
                    || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                               (__int64)v1 + 16,
                               v14 + 1),
                        v2 >= 0) )
                  {
                    v15 = (_QWORD *)(*((_QWORD *)v1 + 2) + 8 * (*((_QWORD *)v1 + 3))++);
                    if ( v15 )
                      *v15 = v12;
                  }
                  if ( v2 < 0 )
LABEL_34:
                    LocalFree(v12);
                }
              }
              if ( v8 )
                *v8 = 0;
              ++v7;
              v27 = 0LL;
              pcchName = pcchMaxSubKeyLen;
            }
            while ( v2 >= 0 );
            v1 = v20;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
        }
      }
      RegCloseKey(hkey);
    }
    if ( v2 >= 0 )
      *((_DWORD *)v1 + 1) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  }
  return (unsigned int)v2;
}
