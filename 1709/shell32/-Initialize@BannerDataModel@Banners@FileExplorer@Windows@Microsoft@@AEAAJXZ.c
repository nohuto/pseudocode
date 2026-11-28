/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x1800BA5B0
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x1800BA4F8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008AD30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800B8638 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B8678 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800BA21C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800BD748 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800BD808 (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BDA20 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800BDD44 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(char *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  wil::details *EventW; // rax
  void *v5; // rdx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  wil::details::registry_watcher_state *v8; // rbx
  unsigned int v9; // eax
  wil::details::registry_watcher_state *v10; // rbx
  __int64 v12; // rdx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v16; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v17; // [rsp+38h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK v19; // [rsp+48h] [rbp-B8h] BYREF
  char v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v22; // [rsp+68h] [rbp-98h]
  int *v23; // [rsp+C8h] [rbp-38h]
  int v24[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v25; // [rsp+D8h] [rbp-28h]
  int *v26; // [rsp+138h] [rbp+38h]
  HKEY phkResult; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_,
                      pv,
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 8,
    ThreadpoolTimer);
  if ( !*((_QWORD *)pv + 8) )
  {
    v12 = 830LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             v3);
  }
  EventW = (wil::details *)CreateEventW(0LL, 1, 1, 0LL);
  if ( pv + 56 != &v20 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)pv + 7,
      EventW);
    EventW = 0LL;
  }
  if ( EventW )
    wil::details::CloseHandle(EventW, v5);
  if ( !*((_QWORD *)pv + 7) )
  {
    v12 = 834LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             v3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)pv + 9);
  Instance = CoCreateInstance(
               &CLSID_SyncRootManager,
               0LL,
               1u,
               &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
               (LPVOID *)pv + 9);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x344,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)Instance);
  }
  else
  {
    v16 = 0LL;
    *(_QWORD *)v21 = off_1804F66A0;
    v22 = pv;
    v23 = v21;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      &v16,
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
    if ( pv + 40 == (char *)&v16 )
    {
      v8 = v16;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)pv + 5,
        v16);
      v8 = 0LL;
      v16 = 0LL;
    }
    if ( v8 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v8 + 18);
      SRWLock = (PSRWLOCK)((char *)v8 + 144);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        wil::details::registry_watcher_state::`scalar deleting destructor'(v16, v13);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v21);
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v21);
    if ( *((_QWORD *)pv + 5) )
    {
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v9 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
             0,
             0x20119u,
             &phkResult);
      if ( v9 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x352,
               (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
               (const char *)v9,
               ppv);
      }
      else
      {
        v17 = 0LL;
        *(_QWORD *)v24 = off_1804F66A0;
        v25 = pv;
        v26 = v24;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &v17,
          phkResult,
          &pszStart);
        if ( pv + 48 == (char *)&v17 )
        {
          v10 = v17;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
            (wil::details::registry_watcher_state **)pv + 6,
            v17);
          v10 = 0LL;
          v17 = 0LL;
        }
        if ( v10 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v10 + 18);
          v19 = (PSRWLOCK)((char *)v10 + 144);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v19,
              0LL);
            wil::details::registry_watcher_state::`scalar deleting destructor'(v17, v14);
          }
          if ( v19 )
            ReleaseSRWLockExclusive(v19);
        }
        wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v24);
        wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v24);
        if ( *((_QWORD *)pv + 6) )
        {
          pv[80] = 1;
          v7 = 0;
        }
        else
        {
          v7 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x357,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)0x8007000ELL);
        }
      }
      if ( phkResult )
        RegCloseKey(phkResult);
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34E,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007000ELL);
    }
  }
  return v7;
}
