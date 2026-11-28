/*
 * XREFs of ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44
 * Callers:
 *     ?Execute@CStartTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EFC30 (-Execute@CStartTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BDB4 (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x1800D7DA4 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D82B8 (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D83F0 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D93E8 (-ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800DA0A4 (-find@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
 *     Template_jxqxq @ 0x1800DA1D4 (Template_jxqxq.c)
 *     Template_qxq @ 0x1800DA278 (Template_qxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StartAlternativeTrace(
        Microsoft::Diagnostics::CTraceManager *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        struct _GUID *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        bool a7)
{
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  __int64 v10; // rax
  wil *v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rdx
  Microsoft::Diagnostics::CTraceManager *v16; // rcx
  Microsoft::Diagnostics::CTraceManager *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r9
  int started; // ebx
  char v23; // al
  unsigned int v24; // r13d
  int v25; // edx
  int v26; // ecx
  __int64 v27; // rbx
  __int64 v28; // rax
  bool v29; // r15
  __int64 v30; // r9
  char v31; // al
  int v32; // edx
  __int64 v33; // [rsp+28h] [rbp-60h]
  Microsoft::Diagnostics::CTraceManager *v34; // [rsp+48h] [rbp-40h] BYREF
  char v35; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct Microsoft::Diagnostics::CWideStringStream *v37; // [rsp+98h] [rbp+10h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+20h] BYREF

  v38 = a4;
  v37 = a2;
  try
  {
    v34 = this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v35 = 1;
    v10 = *((_QWORD *)this + 9) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v10 )
      v10 = *((_QWORD *)this + 10) - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
      if ( !*((_BYTE *)this + 56) )
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v9);
        memset_0((char *)this + 64, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2A3,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
        return 2277838870LL;
      }
      v13 = time(0LL);
      v14 = a6;
      if ( *((_QWORD *)this + 12) >= v13 && *((_DWORD *)this + 26) >= a6 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)this + 72,
          (unsigned __int8 *)&GUID_NULL,
          0x13u,
          1300,
          0LL,
          1,
          L"Alternative trace could not be preempted");
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2C7,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51002LL);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
        return 2277838850LL;
      }
      Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 14));
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_qxq(v16, v15, 1LL, *((_QWORD *)this + 8));
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v16);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v17);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)this + 72,
        (unsigned __int8 *)&GUID_NULL,
        0x10u,
        1300,
        0LL,
        1,
        L"Alternative trace preempted successfully");
      memset_0((char *)this + 64, 0, 0x30uLL);
    }
    else
    {
      v14 = a6;
    }
    v18 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                      (char *)this + 40,
                      &v37,
                      &v38) == v18 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2CF,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51006LL);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
      return 2277838854LL;
    }
    Microsoft::Diagnostics::CTraceManager::CreateTracers((_RTL_CRITICAL_SECTION *)this);
    v19 = *((_QWORD *)this + 14);
    v20 = std::map<unsigned __int64,std::wstring>::operator[]((__int64 *)this + 5, (__int64)&v38);
    LOBYTE(v21) = a7;
    started = Microsoft::Diagnostics::CTracer::StartTracing(v19, a3, v20, v21);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    {
      v23 = time(0LL);
      v24 = a5;
      Template_jxqxq(v26, v25, (_DWORD)a3, v38, v14, a5 + v23, started);
    }
    else
    {
      v24 = a5;
    }
    if ( started == -2017128409 )
    {
      if ( !Microsoft::Diagnostics::CTraceManager::ThrottleAoT(this) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2F3,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
        return 2277838887LL;
      }
      v27 = *((_QWORD *)this + 14);
      v28 = std::map<unsigned __int64,std::wstring>::operator[]((__int64 *)this + 5, (__int64)&v38);
      v29 = a7;
      LOBYTE(v30) = a7;
      started = Microsoft::Diagnostics::CTracer::StartTracing(v27, a3, v28, v30);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      {
        v31 = time(0LL);
        Template_jxqxq(v24, v32, (_DWORD)a3, v38, v14, v24 + v31, started);
      }
      if ( started == -2017128409 )
      {
        Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT(this);
        LODWORD(v33) = 1;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)a3,
          (unsigned __int8 *)&GUID_NULL,
          0x31u,
          1300,
          0LL,
          v33,
          L"Trace profile needs more memory than the total system budget");
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2ED,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51027LL);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
        return 2277838887LL;
      }
    }
    else
    {
      v29 = a7;
    }
    if ( started >= 0 )
    {
      *((_DWORD *)this + 26) = v14;
      *(struct _GUID *)((char *)this + 72) = *a3;
      *((_QWORD *)this + 12) = v24 + time(0LL);
      *((_QWORD *)this + 8) = v38;
      *((_QWORD *)this + 11) = time(0LL);
      *((_BYTE *)this + 108) = v29;
      Microsoft::Diagnostics::CTraceManager::SaveCurrentAlternativeTraceToRegistry(this);
      Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((_RTL_CRITICAL_SECTION *)this);
      LODWORD(v33) = 1;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)this + 72,
        (unsigned __int8 *)&GUID_NULL,
        0x11u,
        1300,
        0LL,
        v33,
        L"Alternative trace started successfully");
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2F7,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)started);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v34);
      result = (unsigned int)started;
    }
  }
  catch ( ... )
  {
    LODWORD(v37) = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      782LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v37);
    return (unsigned int)v37;
  }
  return result;
}
