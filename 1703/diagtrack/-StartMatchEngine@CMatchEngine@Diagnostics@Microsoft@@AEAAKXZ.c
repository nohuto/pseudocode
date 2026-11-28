/*
 * XREFs of ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180077BE0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001FA50 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800229A0 (-_Destroy@-$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180022A10 (-_Delete_this@-$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180029E04 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800721C0 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     TemplateEventDescriptor @ 0x1800D6B80 (TemplateEventDescriptor.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_j @ 0x18011A4F8 (Template_j.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::StartMatchEngine(Microsoft::Diagnostics::CMatchEngine *this)
{
  __int64 (*v1)(void); // rsi
  __int64 v2; // r12
  void (__fastcall *v3)(std::_Ref_count_base *); // r13
  unsigned int v5; // edx
  bool v6; // r8
  char v7; // r15
  DWORD v8; // edi
  __int64 v9; // rbx
  std::_Ref_count_base *v10; // rcx
  __int64 NextMatchEngineTrigger; // rax
  std::_Ref_count_base *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  std::_Ref_count_base *v16; // rbx
  void (__fastcall *v17)(std::_Ref_count_base *); // rax
  void (*v18)(void); // rax
  DWORD v19; // edi
  __int64 *v20; // rbx
  unsigned int v21; // eax
  const GUID *v22; // r8
  const GUID *v23; // r9
  HANDLE CurrentThread; // rax
  const char *v25; // r9
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 v28; // rsi
  __int64 i; // rdi
  __int64 **v30; // rax
  __int64 *k; // rax
  __int64 *j; // rax
  __int64 NextTrigger; // rax
  int v34; // eax
  wil *v35; // rcx
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-158h]
  UINT32 cDataa; // [rsp+20h] [rbp-158h]
  unsigned int v39; // [rsp+30h] [rbp-148h] BYREF
  std::_Ref_count_base *v40[2]; // [rsp+38h] [rbp-140h] BYREF
  struct Microsoft::Diagnostics::CTenant *v41; // [rsp+48h] [rbp-130h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-128h] BYREF
  char v43; // [rsp+58h] [rbp-120h]
  __int64 v44; // [rsp+60h] [rbp-118h]
  __int64 *v45; // [rsp+68h] [rbp-110h]
  std::_Ref_count_base *v46; // [rsp+70h] [rbp-108h]
  std::_Ref_count_base *v47; // [rsp+78h] [rbp-100h]
  _BYTE v48[8]; // [rsp+80h] [rbp-F8h] BYREF
  std::_Ref_count_base *v49; // [rsp+88h] [rbp-F0h]
  __int64 v50; // [rsp+90h] [rbp-E8h]
  __int64 v51; // [rsp+98h] [rbp-E0h]
  _BYTE v52[8]; // [rsp+A0h] [rbp-D8h] BYREF
  std::_Ref_count_base *v53; // [rsp+A8h] [rbp-D0h]
  _SYSTEM_INFO SystemInfo; // [rsp+B0h] [rbp-C8h] BYREF
  HANDLE Handles[4]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v57[32]; // [rsp+120h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v44 = -2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10008uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF7E5, v22, v23, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( !Microsoft::Diagnostics::Utils::Os::IsWindowsServer()
      || (GetSystemInfo(&SystemInfo), SystemInfo.dwNumberOfProcessors != 1)
      || (CurrentThread = GetCurrentThread(), SetThreadPriorityBoost(CurrentThread, 1)) )
    {
      v2 = 0LL;
      TokenHandle = 0LL;
      v43 = 0;
      Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v5, v6);
      v7 = 1;
      v41 = 0LL;
      Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), L"P-WDATP", &v41);
      Handles[0] = *(HANDLE *)this;
      Handles[1] = *(HANDLE *)(*((_QWORD *)v41 + 57) + 128LL);
      Handles[2] = *(HANDLE *)(xmmword_18024C4D8 + 232);
      Handles[3] = *((HANDLE *)xmmword_18024C4C8 + 3);
      v3 = (void (__fastcall *)(std::_Ref_count_base *))std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Destroy;
      v1 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Delete_this;
      goto LABEL_5;
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3D0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      v25);
LABEL_33:
    v7 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v40[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v40[1] + 2, 0xFFFFFFFF) == 1 )
        {
          v16 = v40[1];
          v17 = **(void (__fastcall ***)(std::_Ref_count_base *))v40[1];
          if ( v17 == v3 )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Destroy(v40[1]);
          else
            v17(v40[1]);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 3, 0xFFFFFFFF) == 1 )
          {
            v18 = *(void (**)(void))(*(_QWORD *)v40[1] + 8LL);
            if ( (char *)v18 == (char *)v1 )
              std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Delete_this();
            else
              v18();
          }
        }
        if ( !v7 )
        {
          Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
          return 0LL;
        }
LABEL_5:
        *(_OWORD *)v40 = 0LL;
        *((_QWORD *)*(&xmmword_18024C5A8 + 1) + 12) = -1LL;
        v8 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
        v9 = (__int64)*(&xmmword_18024C5A8 + 1);
        *(_QWORD *)(v9 + 96) = GetTickCount64();
        if ( v8 == 2 )
          break;
        if ( v8 )
        {
          v19 = v8 - 1;
          if ( v19 )
          {
            if ( v19 != 2 )
              goto LABEL_33;
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10008uLL) )
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF7B6, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)v57);
            v20 = (__int64 *)**((_QWORD **)this + 1);
            while ( 1 )
            {
              v45 = (__int64 *)*((_QWORD *)this + 1);
              if ( v20 == v45 )
                break;
              if ( (v20[7] - v20[6]) >> 4 )
              {
                if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)xmmword_18024C4C8 + 70) + 32LL))(
                       *((_QWORD *)xmmword_18024C4C8 + 70),
                       v20 + 4) )
                {
                  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                    Template_j(v10, &MatchEngine_ManifestUpdatePruneScenarioList, v20 + 4);
                  v28 = v20[7];
                  for ( i = v20[6]; i != v28; i += 16LL )
                  {
                    v10 = *(std::_Ref_count_base **)(i + 8);
                    if ( v10 )
                      std::_Ref_count_base::_Decref(v10);
                  }
                  v20[7] = v20[6];
                }
                else if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                {
                  Template_j(v10, &MatchEngine_ManifestUpdateMaintainScenarioList, v20 + 4);
                }
              }
              if ( !*((_BYTE *)v20 + 25) )
              {
                v30 = (__int64 **)v20[2];
                if ( *((_BYTE *)v30 + 25) )
                {
                  for ( j = (__int64 *)v20[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
                  {
                    if ( v20 != (__int64 *)j[2] )
                      break;
                    v20 = j;
                  }
                  v20 = j;
                }
                else
                {
                  v20 = (__int64 *)v20[2];
                  for ( k = *v30; !*((_BYTE *)k + 25); k = (__int64 *)*k )
                    v20 = k;
                }
              }
            }
            if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
              TemplateEventDescriptor(v10, &MatchEngine_CompletedManifestUpdate);
            Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios(this);
            v1 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Delete_this;
          }
          else
          {
            NextTrigger = Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(*((_QWORD *)v41 + 57), v48);
            std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v40, NextTrigger);
            if ( v49 )
              std::_Ref_count_base::_Decref(v49);
            v34 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent(this, v40);
            v15 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x401,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                (const char *)(unsigned int)v34,
                cDataa);
              if ( !v40[1] )
                goto LABEL_61;
              goto LABEL_60;
            }
          }
        }
        else
        {
          v7 = 0;
          if ( *((_BYTE *)this + 81) )
          {
            Microsoft::Diagnostics::CMatchEngine::DrainEventsOnShutdown(this);
            *((_BYTE *)this + 81) = v2;
          }
        }
      }
      if ( !*((_BYTE *)this + 217)
        || Microsoft::Diagnostics::Utils::Registry::GetDword(
             HKEY_LOCAL_MACHINE,
             L"%DiagtrackRegistryRoot%\\TestHooks",
             L"DisableMatchEngine",
             &v39) < 0
        || !v39 )
      {
        NextMatchEngineTrigger = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(
                                   xmmword_18024C4D8,
                                   v52);
        v12 = *(std::_Ref_count_base **)NextMatchEngineTrigger;
        v13 = *(std::_Ref_count_base **)(NextMatchEngineTrigger + 8);
        *(_QWORD *)NextMatchEngineTrigger = v2;
        *(_QWORD *)(NextMatchEngineTrigger + 8) = v2;
        v46 = v13;
        v51 = v2;
        v40[1] = v13;
        v47 = v12;
        v50 = v2;
        v40[0] = v12;
        if ( v53 )
          std::_Ref_count_base::_Decref(v53);
        v14 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent(this, v40);
        v15 = v14;
        if ( v14 < 0 )
          break;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x415,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)v14,
      cDataa);
    if ( v40[1] )
LABEL_60:
      std::_Ref_count_base::_Decref(v40[1]);
LABEL_61:
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
    result = v15;
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v35);
    v39 = v21;
    if ( v21 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x442,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v21,
        cData);
    return v39;
  }
  return result;
}
