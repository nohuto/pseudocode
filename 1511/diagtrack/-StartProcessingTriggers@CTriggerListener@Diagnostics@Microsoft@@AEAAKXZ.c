/*
 * XREFs of ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110
 * Callers:
 *     ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180087C50 (-StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180003F30 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 *     _lambda_88956f606374e10c891f8b77558030c3_::operator() @ 0x180006AA0 (_lambda_88956f606374e10c891f8b77558030c3_--operator().c)
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006CD8 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A0EC (-UpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18000C924 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@0@Z @ 0x180028B84 (-_Destroy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800297CC (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180029BA4 (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040DDC (-AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800706CC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800862B4 (-EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers(HANDLE *this)
{
  HANDLE *v1; // r14
  HANDLE EventW; // rax
  const char *v3; // r9
  HANDLE CurrentThread; // rax
  int i; // r15d
  HANDLE *v6; // r15
  DWORD v7; // eax
  unsigned int j; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  HANDLE v11; // r12
  __int64 v12; // rax
  wil *v13; // rcx
  wil *v14; // rcx
  int v16; // [rsp+20h] [rbp-138h]
  int v17; // [rsp+40h] [rbp-118h]
  unsigned int v18; // [rsp+40h] [rbp-118h]
  __int128 v19; // [rsp+48h] [rbp-110h] BYREF
  void ***v20; // [rsp+58h] [rbp-100h] BYREF
  void **v21; // [rsp+60h] [rbp-F8h] BYREF
  void *v22; // [rsp+68h] [rbp-F0h]
  __int64 v23; // [rsp+70h] [rbp-E8h] BYREF
  char v24; // [rsp+78h] [rbp-E0h]
  _DWORD v25[6]; // [rsp+80h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _BYTE v28[16]; // [rsp+B0h] [rbp-A8h] BYREF
  char v29; // [rsp+C0h] [rbp-98h]
  volatile signed __int32 **v30; // [rsp+C8h] [rbp-90h] BYREF
  volatile signed __int32 **v31; // [rsp+D0h] [rbp-88h]
  HANDLE *lpHandles[2]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-68h]
  void *v34[4]; // [rsp+F8h] [rbp-60h] BYREF
  HANDLE Handles[3]; // [rsp+118h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v34[3] = (void *)-2LL;
  v1 = this;
  v20 = (void ***)this;
  v26 = 0LL;
  v27 = 0LL;
  *(_QWORD *)&v19 = this;
  *((_QWORD *)&v19 + 1) = &v26;
  wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)v28, &v19);
  try
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( !EventW )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x68,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
        v3);
LABEL_36:
      i = v17;
      v1 = (HANDLE *)v20;
      goto LABEL_22;
    }
    v22 = EventW;
    v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Handles[0] = v1[31];
    Handles[1] = *((HANDLE *)qword_180176C98 + 12);
    Handles[2] = EventW;
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, 2);
    *(_OWORD *)lpHandles = 0LL;
    v33 = 0LL;
    for ( i = 0; ; ++i )
    {
      v17 = i;
      if ( i >= 1 )
        break;
      v11 = v1[2 * i + 32];
      if ( v11 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v11 + 32LL))(v1[2 * i + 32]) )
        {
          try
          {
            (*(void (__fastcall **)(HANDLE, __int128 *))(*(_QWORD *)v1[2 * i + 32] + 40LL))(v1[2 * i + 32], &v19);
            v12 = *((_QWORD *)&v19 + 1);
            *((_QWORD *)&v19 + 1) = 0LL;
            v23 = v12;
            std::vector<void *>::push_back((unsigned __int64 *)&v26, (unsigned __int64 *)&v23);
            *(_QWORD *)&v19 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v19);
          }
          catch ( ... )
          {
            wil::ResultFromCaughtException(v13);
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 600LL);
            goto LABEL_36;
          }
        }
LABEL_22:
        if ( (*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v1[2 * i + 32] + 48LL))(v1[2 * i + 32]) )
        {
          v23 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v1[2 * i + 32] + 56LL))(v1[2 * i + 32]);
          std::vector<void *>::push_back((unsigned __int64 *)lpHandles, (unsigned __int64 *)&v23);
        }
      }
    }
    v6 = lpHandles[0];
    if ( lpHandles[0] != lpHandles[1] )
      WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF);
    v25[0] = 3600000;
    v25[1] = 3600000;
    v25[2] = 3600000;
    v25[3] = 3600000;
    v25[4] = 3600000;
    v25[5] = -1;
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      (__int64)v22,
      L"ProducerThrottleTimer");
    v20 = &v21;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v23, &v20);
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"ProducerThrottleTimer",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v25,
      0);
    Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      v22,
      (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v25);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      v22,
      1);
    while ( 1 )
    {
      v7 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( !v7 )
        break;
      if ( v7 == 1 )
      {
        Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager((Microsoft::Diagnostics::CTriggerBuffer *)v1);
        Microsoft::Diagnostics::CScenarioManager::GetForwarders(qword_180176C98, &v30);
        for ( j = 0; j < (unsigned __int64)(((char *)v31 - (char *)v30) >> 4); ++j )
        {
          v9 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                 v25,
                 &v30[2 * j]);
          Microsoft::Diagnostics::CTriggerBuffer::AddForwarder(v1, v9);
        }
        Microsoft::Diagnostics::CTriggerListener::GetConsumer(v1, &v19);
        if ( (_QWORD)v19 )
        {
          Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_180176C98, v34);
          (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)v19 + 64LL))(v19, v34);
          if ( v34[0] )
            operator delete(v34[0]);
        }
        Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders((Microsoft::Diagnostics::CTriggerBuffer *)v1);
        Microsoft::Diagnostics::CTraceManager::UpdateTraceState(*((Microsoft::Diagnostics::CTracer ***)&xmmword_180176CF0
                                                                + 1));
        v10 = *((_QWORD *)&v19 + 1);
        if ( *((_QWORD *)&v19 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
        if ( v30 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Destroy(v10, v30, v31);
          operator delete(v30);
        }
      }
      else if ( v7 == 2 )
      {
        Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders((Microsoft::Diagnostics::CTriggerBuffer *)v1);
        Microsoft::Diagnostics::CTraceManager::UpdateTraceState(*((Microsoft::Diagnostics::CTracer ***)&xmmword_180176CF0
                                                                + 1));
      }
    }
    if ( v24 )
      Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
        *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
        *(void **)(v23 + 8));
    if ( v6 )
      operator delete(v6);
    v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v21);
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      (const char *)v18,
      v16);
    if ( v29 )
    {
      v29 = 0;
      lambda_88956f606374e10c891f8b77558030c3_::operator()((__int64)v28);
    }
    if ( (_QWORD)v26 )
      operator delete((void *)v26);
    return v18;
  }
  if ( v29 )
  {
    v29 = 0;
    lambda_88956f606374e10c891f8b77558030c3_::operator()((__int64)v28);
  }
  if ( (_QWORD)v26 )
  {
    operator delete((void *)v26);
    v26 = 0LL;
    v27 = 0LL;
  }
  return 0LL;
}
