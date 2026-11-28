/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800DC1FC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180069B30 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C64AC (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8E64 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D91A0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBA3C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18013142C (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180175BC0 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(HANDLE *this)
{
  int v2; // r13d
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned int v6; // edx
  bool v7; // r8
  HANDLE CurrentThread; // rax
  const char *v9; // r9
  char v10; // r12
  DWORD v11; // edi
  Microsoft::Diagnostics::UtcWatchdog *v12; // rbx
  DWORD v13; // edi
  DWORD v14; // edi
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 *v18; // rbx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // r15
  __int64 i; // rdi
  std::_Ref_count_base *v24; // rcx
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 *v28; // rax
  __int64 *j; // rax
  const struct _TlgProvider_t *v30; // rcx
  const GUID *v31; // r8
  const GUID *v32; // r9
  int v33; // eax
  unsigned int v34; // ebx
  wil *v35; // rcx
  __int64 result; // rax
  __int64 *NextTrigger; // rax
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // [rsp+30h] [rbp-1B8h] BYREF
  struct Microsoft::Diagnostics::Tenant *v41; // [rsp+38h] [rbp-1B0h] BYREF
  std::_Ref_count_base *v42[2]; // [rsp+40h] [rbp-1A8h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-198h] BYREF
  char v44; // [rsp+58h] [rbp-190h]
  __int64 v45; // [rsp+60h] [rbp-188h]
  __int64 v46; // [rsp+68h] [rbp-180h]
  __int64 v47; // [rsp+70h] [rbp-178h] BYREF
  std::_Ref_count_base *v48; // [rsp+78h] [rbp-170h]
  __int64 v49; // [rsp+80h] [rbp-168h]
  __int64 *v50; // [rsp+88h] [rbp-160h]
  char v51[8]; // [rsp+90h] [rbp-158h] BYREF
  std::_Ref_count_base *v52; // [rsp+98h] [rbp-150h]
  _SYSTEM_INFO SystemInfo; // [rsp+A0h] [rbp-148h] BYREF
  HANDLE Handles[4]; // [rsp+D0h] [rbp-118h] BYREF
  char v55[32]; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 *v56; // [rsp+110h] [rbp-D8h]
  __int64 v57; // [rsp+118h] [rbp-D0h]
  char v58[32]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 *v59; // [rsp+140h] [rbp-A8h]
  __int64 v60; // [rsp+148h] [rbp-A0h]
  char pData[32]; // [rsp+150h] [rbp-98h] BYREF
  char v62[32]; // [rsp+170h] [rbp-78h] BYREF
  char v63[32]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v49 = -2LL;
  v2 = 0;
  v40 = 0;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x13uLL) )
      TlgWrite(v3, &unk_1801E606B, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      GetSystemInfo(&SystemInfo);
      if ( SystemInfo.dwNumberOfProcessors == 1 )
      {
        CurrentThread = GetCurrentThread();
        if ( !SetThreadPriorityBoost(CurrentThread, 1) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x3F6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            v9);
      }
    }
    TokenHandle = 0LL;
    v44 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v6, v7);
    v10 = 1;
    v41 = 0LL;
    Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, L"P-WDATP", &v41);
    Handles[0] = this[10];
    Handles[1] = *(HANDLE *)(*((_QWORD *)v41 + 60) + 128LL);
    Handles[2] = *(HANDLE *)(xmmword_18026EAA8 + 232);
    Handles[3] = *((HANDLE *)xmmword_18026EA98 + 3);
    do
    {
      *(_OWORD *)v42 = 0LL;
      *((_QWORD *)xmmword_18026EB88 + 34) = -1LL;
      v11 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      v12 = xmmword_18026EB88;
      *((_QWORD *)v12 + 34) = GetTickCount64();
      if ( v11 )
      {
        v13 = v11 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v15, &unk_1801E603C, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v62);
              v18 = *(__int64 **)this[11];
              while ( 1 )
              {
                v50 = (__int64 *)this[11];
                if ( v18 == v50 )
                  break;
                if ( (v18[7] - v18[6]) >> 4 )
                {
                  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)xmmword_18026EA98 + 86)
                                                                            + 32LL))(
                         *((_QWORD *)xmmword_18026EA98 + 86),
                         v18 + 4) )
                  {
                    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                    {
                      v56 = v18 + 4;
                      v57 = 16LL;
                      TlgWrite(v19, &unk_1801E5FF5, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v55);
                    }
                    v22 = v18[7];
                    for ( i = v18[6]; i != v22; i += 16LL )
                    {
                      v24 = *(std::_Ref_count_base **)(i + 8);
                      if ( v24 )
                        std::_Ref_count_base::_Decref(v24);
                    }
                    v18[7] = v18[6];
                  }
                  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                  {
                    v59 = v18 + 4;
                    v60 = 16LL;
                    TlgWrite(v25, &unk_1801E5F78, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)v58);
                  }
                }
                if ( !*((_BYTE *)v18 + 25) )
                {
                  v28 = (__int64 *)v18[2];
                  if ( *((_BYTE *)v28 + 25) )
                  {
                    for ( j = (__int64 *)v18[1]; !*((_BYTE *)j + 25) && v18 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                      v18 = j;
                    v18 = j;
                  }
                  else
                  {
                    do
                    {
                      v18 = v28;
                      v28 = (__int64 *)*v28;
                    }
                    while ( !*((_BYTE *)v28 + 25) );
                  }
                }
              }
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xBuLL) )
                TlgWrite(v30, &unk_1801E5FC2, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
              Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
            }
            else
            {
              v10 = 0;
            }
          }
          else if ( !*((_BYTE *)this + 297)
                 || (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                           HKEY_LOCAL_MACHINE,
                           L"%DiagtrackRegistryRoot%\\TestHooks",
                           (const WCHAR *)L"DisableMatchEngine",
                           &v40) < 0
                 || !v40 )
          {
            Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_18026EAA8 + 104, &v47);
            v2 |= 1u;
            std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
              v42,
              &v47);
            if ( v48 )
              std::_Ref_count_base::_Decref(v48);
            v45 = 0LL;
            v33 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v42);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x43B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                (const char *)(unsigned int)v33);
              if ( v42[1] )
                std::_Ref_count_base::_Decref(v42[1]);
LABEL_55:
              Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
              return v34;
            }
          }
        }
        else
        {
          NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*((_QWORD *)v41 + 60), v51);
          std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
            v42,
            NextTrigger);
          if ( v52 )
            std::_Ref_count_base::_Decref(v52);
          v46 = 0LL;
          v38 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v42);
          v34 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x427,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v38);
            if ( v42[1] )
              std::_Ref_count_base::_Decref(v42[1]);
            goto LABEL_55;
          }
        }
      }
      else
      {
        v10 = 0;
        if ( *((_BYTE *)this + 161) )
        {
          Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((Microsoft::Diagnostics::MatchEngine *)this);
          *((_BYTE *)this + 161) = 0;
        }
      }
      if ( v42[1] )
        std::_Ref_count_base::_Decref(v42[1]);
    }
    while ( v10 );
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    v39 = wil::ResultFromCaughtException(v35);
    v40 = v39;
    if ( v39 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1144LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v39);
    return v40;
  }
  return result;
}
