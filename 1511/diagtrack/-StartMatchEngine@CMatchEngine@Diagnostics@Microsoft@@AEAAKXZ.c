/*
 * XREFs of ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180087C80 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180009BA8 (-GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800427F8 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180042F74 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??4?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180062790 (--4-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C32C (-_Destroy@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18007E26C (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     TemplateEventDescriptor @ 0x1800C17F0 (TemplateEventDescriptor.c)
 *     Template_j @ 0x1800D2B60 (Template_j.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::StartMatchEngine(HANDLE *this)
{
  __int64 v2; // rdx
  bool v3; // bl
  __int64 v4; // rdx
  HANDLE CurrentThread; // rax
  const char *v6; // r9
  char v7; // r12
  DWORD v8; // eax
  __int64 v9; // rcx
  DWORD v10; // eax
  __int64 *v11; // rbx
  bool v12; // r14
  __int64 *v13; // rax
  __int64 *i; // rax
  __int64 v15; // rax
  volatile signed __int32 *v16; // rdi
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rdi
  wil *v20; // rcx
  __int64 result; // rax
  __int64 NextMatchEngineTrigger; // rax
  int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rax
  volatile signed __int32 *v26; // rdi
  __int64 v27; // rdi
  unsigned int v28; // eax
  UINT32 cData; // [rsp+20h] [rbp-168h]
  __int128 v30; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-148h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-140h] BYREF
  char v33; // [rsp+58h] [rbp-130h]
  _BYTE v34[8]; // [rsp+60h] [rbp-128h] BYREF
  volatile signed __int32 *v35; // [rsp+68h] [rbp-120h]
  __int64 v36; // [rsp+70h] [rbp-118h]
  _BYTE v37[16]; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v38[8]; // [rsp+88h] [rbp-100h] BYREF
  std::_Ref_count_base *v39; // [rsp+90h] [rbp-F8h]
  _BYTE v40[8]; // [rsp+98h] [rbp-F0h] BYREF
  volatile signed __int32 *v41; // [rsp+A0h] [rbp-E8h]
  _SYSTEM_INFO SystemInfo; // [rsp+A8h] [rbp-E0h] BYREF
  _WORD Src[8]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-A0h]
  __int64 v45; // [rsp+F0h] [rbp-98h]
  HANDLE Handles[3]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v47[32]; // [rsp+110h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v36 = -2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B050, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v45 = 7LL;
    v44 = 0LL;
    Src[0] = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetDeviceClass(Src) >= 0 )
    {
      v3 = (unsigned int)std::wstring::compare((__int64)Src, (__int64)L"Windows.Server") == 0;
      LOBYTE(v4) = 1;
      std::wstring::_Tidy(Src, v4, 0LL);
      if ( v3 )
      {
        GetSystemInfo(&SystemInfo);
        if ( SystemInfo.dwNumberOfProcessors == 1 )
        {
          CurrentThread = GetCurrentThread();
          if ( !SetThreadPriorityBoost(CurrentThread, 1) )
            wil::details::in1diag3::Throw_GetLastError(
              retaddr,
              (void *)0x2C9,
              (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
              v6);
        }
      }
    }
    else
    {
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)Src,
        v2);
    }
    v32[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v32[1] = 0LL;
    v33 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((Microsoft::Diagnostics::CThreadPrivilegeManager *)v32);
    v7 = 1;
    Handles[0] = this[1];
    Handles[1] = *((HANDLE *)qword_180176CB0 + 12);
    Handles[2] = *((HANDLE *)qword_180176C98 + 4);
    while ( 1 )
    {
      v30 = 0LL;
      v8 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( !v8 )
      {
        v7 = 0;
        if ( *((_BYTE *)this + 42) )
        {
          NextMatchEngineTrigger = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(
                                     qword_180176CB0,
                                     v38);
          std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(&v30, NextMatchEngineTrigger);
          if ( v39 )
            std::_Ref_count_base::_Decref(v39);
          while ( (_QWORD)v30 )
          {
            v23 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent(
                    (__int64)this,
                    (Microsoft::Diagnostics::ITrigger **)&v30);
            v18 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2E9,
                (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
                (const char *)(unsigned int)v23,
                cData);
              if ( !*((_QWORD *)&v30 + 1) )
                goto LABEL_52;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 0xFFFFFFFF) != 1 )
                goto LABEL_52;
              v24 = *((_QWORD *)&v30 + 1);
              (***((void (__fastcall ****)(_QWORD))&v30 + 1))(*((_QWORD *)&v30 + 1));
              if ( _InterlockedDecrement((volatile signed __int32 *)(v24 + 12)) )
                goto LABEL_52;
              goto LABEL_51;
            }
            v25 = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(qword_180176CB0, v34);
            std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(&v30, v25);
            v26 = v35;
            if ( v35 )
            {
              if ( _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
              {
                (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
                if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
              }
            }
          }
        }
        goto LABEL_66;
      }
      v10 = v8 - 1;
      if ( !v10 )
        break;
      if ( v10 == 1 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B021, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v47);
        v11 = *(__int64 **)this[2];
        while ( v11 != this[2] )
        {
          if ( (v11[7] - v11[6]) >> 4 )
          {
            v12 = *(_QWORD *)Microsoft::Diagnostics::CScenarioManager::GetScenarioById(qword_180176C98, v37, v11 + 4) != 0LL;
            std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v37);
            if ( v12 )
            {
              if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                Template_j(v9, &MatchEngine_ManifestUpdateMaintainScenarioList, v11 + 4);
            }
            else
            {
              if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                Template_j(v9, &MatchEngine_ManifestUpdatePruneScenarioList, v11 + 4);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::_Destroy(v9, v11[6], v11[7]);
              v11[7] = v11[6];
            }
          }
          if ( !*((_BYTE *)v11 + 25) )
          {
            v13 = (__int64 *)v11[2];
            if ( *((_BYTE *)v13 + 25) )
            {
              for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v11 = i;
              v11 = i;
            }
            else
            {
              do
              {
                v11 = v13;
                v13 = (__int64 *)*v13;
              }
              while ( !*((_BYTE *)v13 + 25) );
            }
          }
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v9, &MatchEngine_CompletedManifestUpdate);
        Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::CMatchEngine *)this);
      }
      else
      {
        v7 = 0;
      }
LABEL_66:
      if ( *((_QWORD *)&v30 + 1) )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 0xFFFFFFFF) == 1 )
        {
          v27 = *((_QWORD *)&v30 + 1);
          (***((void (__fastcall ****)(_QWORD))&v30 + 1))(*((_QWORD *)&v30 + 1));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v30 + 1) + 8LL))(*((_QWORD *)&v30 + 1));
        }
      }
      if ( !v7 )
      {
        Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v32);
        return 0LL;
      }
    }
    if ( *((_BYTE *)this + 43)
      && (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"%DiagtrackRegistryRoot%\\TestHooks",
                L"DisableMatchEngine",
                &v31) >= 0
      && v31 )
    {
      goto LABEL_66;
    }
    v15 = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(qword_180176CB0, v40);
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=(&v30, v15);
    v16 = v41;
    if ( v41 )
    {
      if ( _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
    v17 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent((__int64)this, (Microsoft::Diagnostics::ITrigger **)&v30);
    v18 = v17;
    if ( v17 >= 0 )
      goto LABEL_66;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x301,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)(unsigned int)v17,
      cData);
    if ( *((_QWORD *)&v30 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        v19 = *((_QWORD *)&v30 + 1);
        (***((void (__fastcall ****)(_QWORD))&v30 + 1))(*((_QWORD *)&v30 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v19 + 12)) )
LABEL_51:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v30 + 1) + 8LL))(*((_QWORD *)&v30 + 1));
      }
    }
LABEL_52:
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v32);
    result = v18;
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v20);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x32D,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v28);
    return 1LL;
  }
  return result;
}
