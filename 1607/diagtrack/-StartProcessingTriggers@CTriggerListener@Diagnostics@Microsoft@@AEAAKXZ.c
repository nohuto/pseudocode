/*
 * XREFs of ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58
 * Callers:
 *     ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180050190 (-StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnUpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800059F8 (-OnUpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180006618 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180016EC8 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003E66C (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180048B64 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x18009CDF8 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 *     _lambda_2c5aec11c338a26f9726db228658d8ba_::operator() @ 0x180102340 (_lambda_2c5aec11c338a26f9726db228658d8ba_--operator().c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers(HANDLE *this)
{
  HANDLE *v1; // rsi
  HANDLE CurrentThread; // rax
  HANDLE *v3; // rdi
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  HANDLE v10; // rcx
  HANDLE v11; // rcx
  wil *v12; // rcx
  HANDLE v13; // rcx
  int i; // edi
  char v15; // al
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  wil::details *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B8h] BYREF
  wil::details **v20; // [rsp+60h] [rbp-A8h] BYREF
  void *v21[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v24[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp-60h] BYREF
  char v26; // [rsp+B8h] [rbp-50h]
  HANDLE *lpHandles[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-38h]
  __int64 v29; // [rsp+D8h] [rbp-30h]
  HANDLE Handles[3]; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v29 = -2LL;
  v1 = this;
  v20 = (wil::details **)this;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)&v19 = this;
  *((_QWORD *)&v19 + 1) = v21;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v25, &v19);
  try
  {
    v17 = 0;
    wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
      &v18,
      (unsigned int *)&v17);
    Handles[0] = v1[51];
    Handles[1] = *((HANDLE *)qword_1801CEFA8 + 7);
    Handles[2] = v18;
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, 2);
    *(_OWORD *)lpHandles = 0LL;
    v28 = 0LL;
    for ( i = 0; ; ++i )
    {
      v17 = i;
      if ( i >= 1 )
        break;
      v10 = v1[2 * i + 52];
      if ( v10 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v10 + 32LL))(v10) )
        {
          try
          {
            v11 = v1[2 * i + 52];
            (*(void (__fastcall **)(HANDLE, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v23);
            *(_QWORD *)&v19 = v23;
            std::vector<void *>::push_back(v21, &v19);
            v23 = 0LL;
          }
          catch ( ... )
          {
            v15 = wil::ResultFromCaughtException(v12);
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (__int64)&GUID_NULL,
              (__int64)&GUID_NULL,
              0,
              0x258u,
              v15,
              3,
              (__int64)L"Failed to start ETW Consumer thread");
            i = v17;
            v1 = (HANDLE *)v20;
          }
        }
        v13 = v1[2 * i + 52];
        if ( (*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v13 + 48LL))(v13) )
        {
          *(_QWORD *)&v19 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v1[2 * i + 52] + 56LL))(v1[2 * i + 52]);
          std::vector<void *>::push_back(lpHandles, &v19);
        }
      }
    }
    v3 = lpHandles[0];
    if ( lpHandles[0] != lpHandles[1] )
      WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF);
    v24[0] = 3600000;
    v24[1] = 3600000;
    v24[2] = 3600000;
    v24[3] = 3600000;
    v24[4] = 3600000;
    v24[5] = 3600000;
    v24[6] = -1;
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      xmmword_1801CF040,
      v18,
      L"ProducerThrottleTimer");
    v20 = &v18;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v19, &v20);
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"ProducerThrottleTimer",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v24);
    Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
      xmmword_1801CF040,
      v18,
      (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v24);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, v18, 1);
    while ( 1 )
    {
      v4 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( !v4 )
        break;
      if ( v4 == 1 || v4 == 2 )
      {
        Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::CThrottleMonitor *)v1);
        Microsoft::Diagnostics::CTraceManager::OnUpdateTraceState(xmmword_1801CEFF0, v7, v8, v9);
      }
    }
    if ( BYTE8(v19) )
      Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(xmmword_1801CF040, *(void **)v19);
    if ( v3 )
      std::_Deallocate(v3, (v28 - (__int64)v3) >> 3, 8uLL);
    if ( v18 )
      wil::details::CloseHandle(v18, v5);
  }
  catch ( ... )
  {
    v17 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0xE9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v6);
    if ( v26 )
    {
      v26 = 0;
      lambda_2c5aec11c338a26f9726db228658d8ba_::operator()(v25);
    }
    if ( v21[0] )
      std::_Deallocate(v21[0], (signed __int64)(v22 - (unsigned __int64)v21[0]) >> 3, 8uLL);
    return (unsigned int)v17;
  }
  if ( v26 )
  {
    v26 = 0;
    lambda_2c5aec11c338a26f9726db228658d8ba_::operator()(v25);
  }
  if ( v21[0] )
  {
    std::_Deallocate(v21[0], (signed __int64)(v22 - (unsigned __int64)v21[0]) >> 3, 8uLL);
    *(_OWORD *)v21 = 0LL;
    v22 = 0LL;
  }
  return 0LL;
}
