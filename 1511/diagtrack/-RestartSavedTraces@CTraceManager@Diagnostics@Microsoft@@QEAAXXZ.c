/*
 * XREFs of ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x18000A5D8 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BDB4 (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180015EC4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180016250 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x1800D7DA4 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800DA0A4 (-find@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
 *     Template_jxqxq @ 0x1800DA1D4 (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::RestartSavedTraces(_RTL_CRITICAL_SECTION *this)
{
  char v2; // r12
  Microsoft::Diagnostics::CTraceManager *v3; // rcx
  Microsoft::Diagnostics::CTraceManager *v4; // rcx
  char *v5; // rax
  char *v6; // rax
  char v7; // r13
  char *v8; // rax
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  Microsoft::Diagnostics::CTraceManager *v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // eax
  char *v13; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbx
  ULONG_PTR SpinCount; // rbx
  __int64 v16; // rax
  __int64 v17; // r9
  int started; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // ebx
  __int64 v22; // r10
  __int64 v23; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v24; // rax
  PRTL_CRITICAL_SECTION_DEBUG i; // rcx
  char *v26; // rdx
  char *v27; // rax
  char *v28; // rax
  PRTL_CRITICAL_SECTION_DEBUG v29; // rbx
  ULONG_PTR v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r9
  int v33; // eax
  int v34; // edx
  int v35; // ecx
  int v36; // ebx
  PRTL_CRITICAL_SECTION_DEBUG v37; // rbx
  ULONG_PTR v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r9
  int v41; // eax
  int v42; // edx
  int v43; // ecx
  int v44; // ebx
  PRTL_CRITICAL_SECTION_DEBUG v45; // rbx
  ULONG_PTR v46; // rbx
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // eax
  int v50; // edx
  int v51; // ecx
  int v52; // ebx
  PRTL_CRITICAL_SECTION_DEBUG v53; // rbx
  ULONG_PTR v54; // rbx
  __int64 v55; // rax
  __int64 v56; // r9
  int v57; // eax
  int v58; // edx
  int v59; // ecx
  int v60; // ebx
  int v61; // [rsp+20h] [rbp-98h]
  int v62; // [rsp+20h] [rbp-98h]
  char v63; // [rsp+40h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v64; // [rsp+48h] [rbp-70h] BYREF
  _RTL_CRITICAL_SECTION *v65; // [rsp+50h] [rbp-68h] BYREF
  char v66; // [rsp+58h] [rbp-60h]
  __int64 v67; // [rsp+60h] [rbp-58h]
  _BYTE v68[16]; // [rsp+68h] [rbp-50h] BYREF
  struct _GUID v69; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v67 = -2LL;
  try
  {
    v65 = this;
    EnterCriticalSection(this);
    v66 = 1;
    v64 = this;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>(v68, &v64);
    v63 = 0;
    v2 = 0;
    if ( (int)Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceFromRegistry((Microsoft::Diagnostics::CTraceManager *)this) >= 0 )
    {
      if ( this[2].OwningThread < (HANDLE)time(0LL) )
        memset_0(&this[1].LockSemaphore, 0, 0x30uLL);
      if ( BYTE4(this[2].LockSemaphore) )
      {
        v13 = (char *)(this[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
        if ( !v13 )
          v13 = (char *)this[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
        if ( v13 )
        {
          DebugInfo = this[1].DebugInfo;
          if ( *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                                 &this[1],
                                                 &v64,
                                                 &this[1].LockSemaphore) != DebugInfo )
          {
            Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
            SpinCount = this[2].SpinCount;
            v16 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], &this[1].LockSemaphore);
            LOBYTE(v17) = BYTE4(this[2].LockSemaphore);
            started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, &this[1].SpinCount, v16, v17);
            v21 = started;
            if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
              Template_jxqxq(
                v20,
                v19,
                (_DWORD)this + 72,
                this[1].LockSemaphore,
                (char)this[2].LockSemaphore,
                (char)this[2].OwningThread,
                started);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x631,
                (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)v21,
                v62);
            v62 = 0;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[1].SpinCount, &GUID_NULL, 17LL, 1300LL);
            v2 = 1;
          }
        }
      }
    }
    if ( (int)Microsoft::Diagnostics::CTraceManager::GetAotFromRegistry((Microsoft::Diagnostics::CTraceManager *)this) >= 0 )
    {
      Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v3, &v69);
      v22 = *(_QWORD *)&GUID_NULL.Data1;
      v23 = *(_QWORD *)&v69.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v69.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v23 = *(_QWORD *)v69.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v23 )
      {
        v24 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
        for ( i = this[3].DebugInfo; i != v24; ++i )
        {
          v26 = (char *)i->CriticalSection - *(_QWORD *)&v69.Data1;
          if ( !v26 )
            v26 = (char *)i->ProcessLocksList.Flink - *(_QWORD *)v69.Data4;
          if ( !v26 )
            break;
        }
        if ( i != v24 )
        {
          v27 = (char *)(this[3].SpinCount - *(_QWORD *)&v69.Data1);
          if ( !v27 )
            v27 = (char *)this[4].DebugInfo - *(_QWORD *)v69.Data4;
          if ( v27 )
          {
            memset_0(&this[3].LockSemaphore, 0, 0x30uLL);
            v22 = *(_QWORD *)&GUID_NULL.Data1;
          }
        }
      }
      if ( BYTE4(this[4].LockSemaphore) )
      {
        v28 = (char *)(this[3].SpinCount - v22);
        if ( !v28 )
          v28 = (char *)this[4].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
        if ( v28 )
        {
          v29 = this[1].DebugInfo;
          if ( *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                                 &this[1],
                                                 &v64,
                                                 &this[3].LockSemaphore) != v29 )
          {
            Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
            v30 = this[4].SpinCount;
            v31 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], &this[3].LockSemaphore);
            LOBYTE(v32) = BYTE4(this[4].LockSemaphore);
            v33 = Microsoft::Diagnostics::CTracer::StartTracing(v30, &this[3].SpinCount, v31, v32);
            v36 = v33;
            if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
              Template_jxqxq(
                v35,
                v34,
                (_DWORD)this + 152,
                this[3].LockSemaphore,
                (char)this[4].LockSemaphore,
                (char)this[4].OwningThread,
                v33);
            if ( v36 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x661,
                (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)v36,
                v62);
            v62 = 0;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[3].SpinCount, &GUID_NULL, 15LL, 1300LL);
            v63 = 1;
          }
        }
      }
    }
    Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(
      (Microsoft::Diagnostics::CTraceManager *)this,
      1,
      1);
    if ( !v2 )
    {
      v5 = (char *)(this[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
      if ( !v5 )
        v5 = (char *)this[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 )
      {
        if ( this[2].OwningThread > (HANDLE)time(0LL) )
        {
          v37 = this[1].DebugInfo;
          if ( *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                                 &this[1],
                                                 &v64,
                                                 &this[1].LockSemaphore) != v37 )
          {
            Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
            v38 = this[2].SpinCount;
            v39 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], &this[1].LockSemaphore);
            LOBYTE(v40) = BYTE4(this[2].LockSemaphore);
            v41 = Microsoft::Diagnostics::CTracer::StartTracing(v38, &this[1].SpinCount, v39, v40);
            v44 = v41;
            if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
              Template_jxqxq(
                v43,
                v42,
                (_DWORD)this + 72,
                this[1].LockSemaphore,
                (char)this[2].LockSemaphore,
                (char)this[2].OwningThread,
                v41);
            if ( v44 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x67F,
                (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)v44,
                v62);
            v62 = 0;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[1].SpinCount, &GUID_NULL, 17LL, 1300LL);
            v2 = 1;
          }
        }
      }
    }
    if ( v63 )
      goto LABEL_12;
    v6 = (char *)(this[3].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
    if ( !v6 )
      v6 = (char *)this[4].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
    if ( !v6
      || (v45 = this[1].DebugInfo,
          *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                            &this[1],
                                            &v64,
                                            &this[3].LockSemaphore) == v45) )
    {
LABEL_12:
      v7 = v63;
    }
    else
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
      v46 = this[4].SpinCount;
      v47 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], &this[3].LockSemaphore);
      LOBYTE(v48) = BYTE4(this[4].LockSemaphore);
      v49 = Microsoft::Diagnostics::CTracer::StartTracing(v46, &this[3].SpinCount, v47, v48);
      v52 = v49;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(
          v51,
          v50,
          (_DWORD)this + 152,
          this[3].LockSemaphore,
          (char)this[4].LockSemaphore,
          (char)this[4].OwningThread,
          v49);
      if ( v52 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x699,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v52,
          v62);
      v62 = 0;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[3].SpinCount, &GUID_NULL, 15LL, 1300LL);
      v7 = 1;
    }
    if ( !v2 )
    {
      v8 = (char *)(this[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
      if ( !v8 )
        v8 = (char *)this[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
      if ( v8 )
      {
        if ( this[2].OwningThread > (HANDLE)time(0LL) )
        {
          v53 = this[1].DebugInfo;
          if ( *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                                 &this[1],
                                                 &v64,
                                                 &this[1].LockSemaphore) != v53 )
          {
            Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
            v54 = this[2].SpinCount;
            v55 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], &this[1].LockSemaphore);
            LOBYTE(v56) = BYTE4(this[2].LockSemaphore);
            v57 = Microsoft::Diagnostics::CTracer::StartTracing(v54, &this[1].SpinCount, v55, v56);
            v60 = v57;
            if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
              Template_jxqxq(
                v59,
                v58,
                (_DWORD)this + 72,
                this[1].LockSemaphore,
                (char)this[2].LockSemaphore,
                (char)this[2].OwningThread,
                v57);
            if ( v60 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6B3,
                (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)v60,
                v62);
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[1].SpinCount, &GUID_NULL, 17LL, 1300LL);
            v2 = 1;
          }
        }
      }
    }
    v68[8] = 0;
    if ( !v7 )
    {
      memset_0(&this[3].LockSemaphore, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v9);
    }
    if ( !v2 )
    {
      memset_0(&this[1].LockSemaphore, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v10);
    }
    if ( !v7 && !v2 )
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v4);
    Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::CTraceManager *)this);
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v65);
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x6DD,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v12,
      v61);
  }
}
