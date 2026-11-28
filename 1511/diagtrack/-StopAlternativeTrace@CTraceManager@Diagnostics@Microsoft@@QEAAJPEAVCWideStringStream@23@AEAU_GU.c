/*
 * XREFs of ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224
 * Callers:
 *     ?Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F07E0 (-Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D82B8 (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     Template_qxq @ 0x1800DA278 (Template_qxq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StopAlternativeTrace(
        Microsoft::Diagnostics::CTraceManager *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        struct _GUID *a3,
        __int64 a4)
{
  Microsoft::Diagnostics::CTraceManager *v7; // rcx
  __int64 v8; // rax
  wil *v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  Microsoft::Diagnostics::CTraceManager *v12; // rcx
  Microsoft::Diagnostics::CTraceManager *v13; // [rsp+48h] [rbp-20h] BYREF
  char v14; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v16; // [rsp+78h] [rbp+10h]

  try
  {
    v13 = this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v14 = 1;
    if ( *((_QWORD *)this + 8) != a4 )
      goto LABEL_11;
    v8 = *((_QWORD *)this + 9) - *(_QWORD *)&a3->Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 10) - *(_QWORD *)a3->Data4;
    if ( v8 )
    {
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x355,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C5100DLL);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
      result = 2277838861LL;
    }
    else if ( *((_BYTE *)this + 56) )
    {
      Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 14));
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_qxq(v12, v11, 0LL, *((_QWORD *)this + 8));
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v12);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)this + 72,
        (unsigned __int8 *)&GUID_NULL,
        0x12u,
        1300,
        0LL,
        1,
        L"Alternative trace stopped successfully (not preempted)");
      memset_0((char *)this + 64, 0, 0x30uLL);
      Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT(this);
      Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((_RTL_CRITICAL_SECTION *)this);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v7);
      memset_0((char *)this + 64, 0, 0x30uLL);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x336,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51016LL);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
      result = 2277838870LL;
    }
  }
  catch ( ... )
  {
    v16 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      858LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v16);
    return v16;
  }
  return result;
}
