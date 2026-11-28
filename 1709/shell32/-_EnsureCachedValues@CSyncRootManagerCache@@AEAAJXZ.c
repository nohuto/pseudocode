/*
 * XREFs of ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038AA24 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038ACD4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038AFA4 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038B184 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038B564 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038BA24 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C2A4 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038CC34 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180041BD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800820FC (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800BD748 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800BD808 (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BDA20 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x1800BDAA8 (-RemoveAll@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVC.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800BDD44 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1800BDD98 (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValues(CSyncRootManagerCache *this)
{
  CSyncRootManagerCache *v1; // r13
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rsi
  LSTATUS v4; // eax
  wil::details::registry_watcher_state **v5; // rbx
  wil::details::registry_watcher_state *v6; // rbx
  size_t v7; // r14
  __int64 v8; // rax
  WCHAR *v9; // rdi
  size_t v10; // r15
  size_t v11; // rax
  wchar_t *v12; // rax
  DWORD v13; // r15d
  LSTATUS v15; // eax
  CStorageProviderRootsCache *v16; // rax
  CStorageProviderRootsCache *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  CStorageProviderRootsCache **v20; // rdx
  unsigned int v21; // edx
  wil::details::registry_watcher_state *v22; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-71h] BYREF
  CSyncRootManagerCache *v24; // [rsp+58h] [rbp-69h]
  _QWORD v25[14]; // [rsp+68h] [rbp-59h] BYREF
  HKEY hkey; // [rsp+D8h] [rbp+17h] BYREF
  DWORD pcchMaxSubKeyLen; // [rsp+E0h] [rbp+1Fh] BYREF
  DWORD pcSubKeys; // [rsp+E4h] [rbp+23h] BYREF
  DWORD pcchName; // [rsp+E8h] [rbp+27h] BYREF

  v24 = this;
  v1 = this;
  v2 = 0LL;
  if ( *((_DWORD *)this + 1) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    v3 = (_QWORD *)((char *)v1 + 16);
    if ( *((_QWORD *)v1 + 3) )
    {
      do
        CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v3 + 8 * v2++));
      while ( v2 < *((_QWORD *)v1 + 3) );
    }
    CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::RemoveAll((char *)v1 + 16);
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
           0,
           0x20119u,
           &hkey);
    LODWORD(v2) = v4;
    if ( v4 > 0 )
      LODWORD(v2) = (unsigned __int16)v4 | 0x80070000;
    if ( (v2 & 0x80000000) != 0LL )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        LODWORD(v2) = 0;
    }
    else
    {
      v25[0] = off_1804F6BA8;
      v22 = 0LL;
      v25[13] = v25;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        &v22,
        hkey,
        &pszStart);
      v5 = (wil::details::registry_watcher_state **)((char *)v1 + 48);
      if ( (wil::details::registry_watcher_state **)((char *)v1 + 48) == &v22 )
      {
        v6 = v22;
      }
      else
      {
        if ( *v5 )
          wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>::close_reset(*v5);
        *v5 = v22;
        v6 = 0LL;
        v22 = 0LL;
      }
      v7 = -1LL;
      if ( v6 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v6 + 18);
        SRWLock = (PSRWLOCK)((char *)v6 + 144);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 35, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &SRWLock,
            0LL);
          wil::details::registry_watcher_state::`scalar deleting destructor'(v22, v21);
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v25);
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v25);
      LODWORD(v2) = SHQueryInfoKeyW(hkey, &pcSubKeys, &pcchMaxSubKeyLen, 0LL, 0LL);
      if ( (v2 & 0x80000000) == 0LL )
      {
        LODWORD(v2) = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                        (__int64)v1 + 16,
                        pcSubKeys);
        if ( (v2 & 0x80000000) == 0LL )
        {
          v8 = pcchMaxSubKeyLen + 1;
          v9 = 0LL;
          v10 = (unsigned int)v8;
          ++pcchMaxSubKeyLen;
          pcchName = v8;
          v11 = v8 + 1;
          if ( v11 >= v10 )
            v7 = v11;
          LODWORD(v2) = v11 < v10 ? 0x80070216 : 0;
          if ( v11 >= v10 )
          {
            if ( is_mul_ok(v7, 2uLL) )
            {
              v12 = (wchar_t *)CoTaskMemAlloc(2 * v7);
              v9 = v12;
              if ( v12 )
              {
                LODWORD(v2) = 0;
                StringCchCopyNExW(v12, v7, 0LL, (unsigned int)v10, 0LL, 0LL, 0x300u);
              }
              else
              {
                LODWORD(v2) = -2147024882;
              }
            }
            else
            {
              LODWORD(v2) = -2147024362;
            }
          }
          v13 = 0;
          if ( (v2 & 0x80000000) == 0LL )
          {
            do
            {
              if ( v13 >= pcSubKeys )
                break;
              v15 = SHEnumKeyExW(hkey, v13, v9, &pcchName);
              LODWORD(v2) = v15;
              if ( v15 > 0 )
                LODWORD(v2) = (unsigned __int16)v15 | 0x80070000;
              if ( (v2 & 0x80000000) == 0LL )
              {
                v16 = (CStorageProviderRootsCache *)LocalAlloc(0x40u, 0x130uLL);
                v17 = v16;
                if ( v16 )
                {
                  LODWORD(v2) = 0;
                  v18 = CStorageProviderRootsCache::Initialize(v16, hkey, v9);
                  if ( v18 == -2147024882 )
                    LODWORD(v2) = -2147024882;
                  if ( v18 < 0 )
                    goto LABEL_55;
                  v19 = *((_QWORD *)v1 + 3);
                  LODWORD(v2) = 0;
                  if ( v19 != *((_QWORD *)v1 + 5)
                    || (LODWORD(v2) = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                        (__int64)v3,
                                        v19 + 1),
                        (v2 & 0x80000000) == 0LL) )
                  {
                    v20 = (CStorageProviderRootsCache **)(*((_QWORD *)v1 + 2) + 8 * (*((_QWORD *)v1 + 3))++);
                    if ( v20 )
                      *v20 = v17;
                  }
                  if ( (v2 & 0x80000000) != 0LL )
LABEL_55:
                    LocalFree(v17);
                }
                else
                {
                  LODWORD(v2) = -2147024882;
                }
              }
              if ( v9 )
                *v9 = 0;
              ++v13;
              pcchName = pcchMaxSubKeyLen;
            }
            while ( (v2 & 0x80000000) == 0LL );
            v1 = v24;
          }
          if ( v9 )
            CoTaskMemFree(v9);
        }
      }
      RegCloseKey(hkey);
    }
    if ( (v2 & 0x80000000) == 0LL )
      *((_DWORD *)v1 + 1) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  }
  return (unsigned int)v2;
}
