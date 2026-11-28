/*
 * XREFs of ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C1C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180062914 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayDataCallback@@@12@$$QEBQEAVCDisplayDataSingleton@@@Z @ 0x1800B7C00 (--$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BA7B0 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BB1C4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800BCACC (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C0A00 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C4F8C (-Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C5D40 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800C75DC (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800C79F0 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18018E868 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDisplayDataSingleton::OnSingletonInit(CDisplayDataSingleton *this)
{
  char *v2; // rdx
  HKEY *v3; // rax
  signed int ShellSessionKey; // eax
  __int64 v5; // r8
  wil::details::in1diag3 *v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  CDisplayDataSingleton *registry_watcher_nothrow; // rax
  CDisplayDataSingleton *v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  int Data; // eax
  int v19; // eax
  __int64 v21; // [rsp+28h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-61h] BYREF
  CDisplayDataSingleton *v23; // [rsp+38h] [rbp-59h] BYREF
  _RTL_CRITICAL_SECTION *v24[3]; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v25[14]; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v24[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( this )
    v2 = (char *)this + 216;
  else
    v2 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
    SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (__int64)v2);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v24);
  *((_BYTE *)this + 256) = 1;
  hKey = 0LL;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  ShellSessionKey = CreateShellSessionKey(0x10u, v3);
  v6 = retaddr;
  v7 = -2147024882;
  if ( ShellSessionKey < 0 )
  {
    v8 = (unsigned int)ShellSessionKey;
    v9 = 1884LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v8);
    goto LABEL_11;
  }
  v25[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_db3e41fca1b9b6feaabb208ae05e7bb1_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v25[1] = this;
  v25[12] = v25;
  registry_watcher_nothrow = (CDisplayDataSingleton *)wil::make_registry_watcher_nothrow(&v21, &hKey, v5, v25);
  v11 = registry_watcher_nothrow;
  if ( (CDisplayDataSingleton *)((char *)this + 392) != registry_watcher_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      (char *)this + 392,
      *(_QWORD *)registry_watcher_nothrow);
    *(_QWORD *)v11 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v21);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(v25);
  v6 = retaddr;
  if ( !*((_QWORD *)this + 49) )
  {
    v8 = 2147942414LL;
    v9 = 1897LL;
    goto LABEL_10;
  }
LABEL_11:
  v23 = this;
  v12 = Microsoft::WRL::Details::Make<CDisplayDataCallback,CDisplayDataSingleton * const>(&v21, (__int64 *)&v23);
  v13 = *v12;
  *v12 = 0LL;
  v14 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = v13;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !*((_QWORD *)this + 39) )
  {
    v16 = 2147942414LL;
    v17 = 1903LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v16);
    goto LABEL_25;
  }
  Data = CDisplayDataSingleton::_AsyncLoadData(this);
  v7 = Data;
  if ( Data < 0 )
  {
    v16 = (unsigned int)Data;
    v17 = 1904LL;
    goto LABEL_19;
  }
  v19 = CDisplayDataSingleton::_InitializeBacklightController(this);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x775,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v19);
  if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled(this) )
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Win8StyleDpiScalingEnabled();
  v7 = 0;
LABEL_25:
  if ( hKey )
    RegCloseKey(hKey);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v24);
  return v7;
}
