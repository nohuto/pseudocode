/*
 * XREFs of ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C5030
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayDataCallback@@@12@$$QEBQEAVCDisplayDataSingleton@@@Z @ 0x1800B9690 (--$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BE438 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800BFA84 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C42D0 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C9520 (-Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800CA624 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800CBE70 (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800CC034 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800CC090 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1801F60A8 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDisplayDataSingleton::OnSingletonInit(CDisplayDataSingleton *this)
{
  HKEY *v2; // rax
  signed int ShellSessionKey; // eax
  __int64 v4; // r8
  wil::details::in1diag3 *v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // r9
  __int64 v8; // rdx
  CDisplayDataSingleton *registry_watcher_nothrow; // rax
  CDisplayDataSingleton *v10; // rbx
  volatile signed __int32 *v11; // rbx
  void *v12; // rdx
  CDisplayDataCallback **v13; // rax
  CDisplayDataCallback *v14; // rcx
  __int64 v15; // rbx
  CDisplayDataCallback *v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rdx
  int Data; // eax
  int v20; // eax
  HKEY hKey; // [rsp+28h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-71h] BYREF
  CDisplayDataCallback *v24; // [rsp+38h] [rbp-69h] BYREF
  wil::details::registry_watcher_state *v25; // [rsp+40h] [rbp-61h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+48h] [rbp-59h] BYREF
  struct CDisplayDataSingleton *v27[3]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v28[14]; // [rsp+68h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v27[1] = (struct CDisplayDataSingleton *)-2LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)&v26);
  *((_BYTE *)this + 256) = 1;
  hKey = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  ShellSessionKey = CreateShellSessionKey(0x10u, v2);
  v5 = retaddr;
  v6 = -2147024882;
  if ( ShellSessionKey < 0 )
  {
    v7 = (unsigned int)ShellSessionKey;
    v8 = 2416LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      v5,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v7);
    goto LABEL_14;
  }
  v28[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_5454c586200a9474dc8b8090e331cfe8_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v28[1] = this;
  v28[12] = v28;
  registry_watcher_nothrow = (CDisplayDataSingleton *)wil::make_registry_watcher_nothrow(&v25, &hKey, v4, v28);
  v10 = registry_watcher_nothrow;
  if ( (CDisplayDataSingleton *)((char *)this + 368) != registry_watcher_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      (char *)this + 368,
      *(_QWORD *)registry_watcher_nothrow);
    *(_QWORD *)v10 = 0LL;
  }
  v11 = (volatile signed __int32 *)v25;
  if ( v25 )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)v25 + 17, &SRWLock);
    if ( _InterlockedExchangeAdd(v11 + 33, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      if ( v11 )
        wil::details::registry_watcher_state::`scalar deleting destructor'(
          (wil::details::registry_watcher_state *)v11,
          v12);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(v28);
  v5 = retaddr;
  if ( !*((_QWORD *)this + 46) )
  {
    v7 = 2147942414LL;
    v8 = 2429LL;
    goto LABEL_13;
  }
LABEL_14:
  v27[0] = this;
  v13 = Microsoft::WRL::Details::Make<CDisplayDataCallback,CDisplayDataSingleton * const>(&v24, v27);
  v14 = *v13;
  *v13 = 0LL;
  v15 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v14;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v16 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(CDisplayDataCallback *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !*((_QWORD *)this + 40) )
  {
    v17 = 2147942414LL;
    v18 = 2435LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v17);
    goto LABEL_28;
  }
  Data = CDisplayDataSingleton::_AsyncLoadData(this);
  v6 = Data;
  if ( Data < 0 )
  {
    v17 = (unsigned int)Data;
    v18 = 2436LL;
    goto LABEL_22;
  }
  v20 = CDisplayDataSingleton::_InitializeBacklightController(this);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2441LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v20);
  if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled(this) )
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Win8StyleDpiScalingEnabled();
  v6 = 0;
LABEL_28:
  if ( hKey )
    RegCloseKey(hKey);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  return v6;
}
