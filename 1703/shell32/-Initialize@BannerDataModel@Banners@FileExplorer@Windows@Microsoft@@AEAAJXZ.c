/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x1800AA92C
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x1800AA874 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006CEE4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180094690 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x180094768 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180094798 (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180094940 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18009714C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AB5C0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B5480 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v3; // r9
  HANDLE EventW; // rax
  void *v5; // rdx
  HRESULT Instance; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::registry_watcher_state *v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::registry_watcher_state *v15; // rbx
  __int64 v16; // rdx
  __int64 v18; // rdx
  void *v19; // rdx
  void *v20; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int ppva; // [rsp+20h] [rbp-E0h]
  int ppvb; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v24; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v25; // [rsp+38h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK v27; // [rsp+48h] [rbp-B8h] BYREF
  char v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v30; // [rsp+68h] [rbp-98h]
  int *v31; // [rsp+C8h] [rbp-38h]
  int v32[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+138h] [rbp+38h]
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
    pv + 64,
    ThreadpoolTimer);
  if ( !*((_QWORD *)pv + 8) )
  {
    v18 = 822LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v18,
             (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
             v3);
  }
  EventW = CreateEventW(0LL, 1, 1, 0LL);
  if ( pv + 56 != &v28 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (void **)pv + 7,
      EventW);
    EventW = 0LL;
  }
  if ( EventW )
    wil::details::CloseHandle((wil::details *)EventW, v5);
  if ( !*((_QWORD *)pv + 7) )
  {
    v18 = 826LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v18,
             (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
             v3);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(pv + 72);
  Instance = CoCreateInstance(
               &CLSID_SyncRootManager,
               0LL,
               1u,
               &GUID_97c1506b_fad0_4873_8c43_8631f1f71aef,
               (LPVOID *)pv + 9);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x33C,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)Instance);
  }
  else
  {
    v24 = 0LL;
    *(_QWORD *)v29 = off_1804F4D90;
    v30 = pv;
    v31 = v29;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      (__int64)&v24,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
      v7,
      (__int64)v29);
    if ( pv + 40 == (char *)&v24 )
    {
      v10 = v24;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)pv + 5,
        v24);
      v10 = 0LL;
      v24 = 0LL;
    }
    if ( v10 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v10 + 18);
      SRWLock = (PSRWLOCK)((char *)v10 + 144);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        wil::details::registry_watcher_state::`scalar deleting destructor'(v24, v19);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      v29,
      v9);
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      v29,
      v11);
    if ( *((_QWORD *)pv + 5) )
    {
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v12 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
              0,
              0x20119u,
              &phkResult);
      if ( v12 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x34A,
               (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
               (const char *)v12,
               ppva);
      }
      else
      {
        v25 = 0LL;
        *(_QWORD *)v32 = off_1804F4D90;
        v33 = pv;
        v34 = v32;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          (__int64)&v25,
          phkResult,
          &pszPath,
          v13,
          (__int64)v32);
        if ( pv + 48 == (char *)&v25 )
        {
          v15 = v25;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
            (wil::details::registry_watcher_state **)pv + 6,
            v25);
          v15 = 0LL;
          v25 = 0LL;
        }
        if ( v15 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v15 + 18);
          v27 = (PSRWLOCK)((char *)v15 + 144);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v27,
              0LL);
            wil::details::registry_watcher_state::`scalar deleting destructor'(v25, v20);
          }
          if ( v27 )
            ReleaseSRWLockExclusive(v27);
        }
        wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
          v32,
          v14);
        wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
          v32,
          v16);
        if ( *((_QWORD *)pv + 6) )
        {
          pv[80] = 1;
          v8 = 0;
        }
        else
        {
          v8 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x34F,
            (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)0x8007000ELL,
            ppvb);
        }
      }
      if ( phkResult )
        RegCloseKey(phkResult);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007000ELL,
        ppv);
    }
  }
  return v8;
}
