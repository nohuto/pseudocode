/*
 * XREFs of ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x1800D87C0
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EEC80 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     Template_xq @ 0x1800DA304 (Template_xq.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA4F0 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::SnapAOT(
        Microsoft::Diagnostics::CTraceManager *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct _GUID *a5)
{
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  wil *v10; // rcx
  __int64 result; // rax
  unsigned __int64 v12; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // esi
  void **v19; // rax
  int v20; // [rsp+28h] [rbp-B0h]
  int v21; // [rsp+28h] [rbp-B0h]
  int v22; // [rsp+28h] [rbp-B0h]
  unsigned int v24; // [rsp+40h] [rbp-98h]
  Microsoft::Diagnostics::CTraceManager *v25; // [rsp+48h] [rbp-90h] BYREF
  char v26; // [rsp+50h] [rbp-88h]
  __int64 v27; // [rsp+58h] [rbp-80h]
  void *Src[6]; // [rsp+60h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v25 = this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v26 = 1;
    if ( a4 == *((_QWORD *)this + 18) )
    {
      if ( *((_BYTE *)this + 56) )
      {
        if ( *((_BYTE *)this + 216) )
        {
          v20 = 1;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (unsigned __int8 *)a5,
            (unsigned __int8 *)&GUID_NULL,
            0x19u,
            900,
            0LL,
            v20,
            L"Escalation for scenario couldn't run because the AoT was stopped due to memory constraints.");
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x245,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51003LL);
          utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v25);
          result = 2277838851LL;
        }
        else
        {
          Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
          v12 = -1LL;
          do
            ++v12;
          while ( a3[v12] );
          appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)Src,
                       a3,
                       v12);
          v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
          Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L"alwaysontrace.etl", 0x11uLL);
          v15 = Microsoft::Diagnostics::CTracer::SaveTraceToFile(*((_QWORD *)this + 24), Src);
          v18 = v15;
          if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
            Template_xq(v17, v16, a4, v15);
          if ( v18 >= 0 )
          {
            v21 = 1;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (unsigned __int8 *)this + 152,
              (unsigned __int8 *)&GUID_NULL,
              0xCu,
              1300,
              0LL,
              v21,
              L"AOT snapped successfully");
            if ( a2 )
              Microsoft::Diagnostics::CWideStringStream::AppendString(
                a2,
                L"Always on trace snapped and saved\r\n",
                0x23uLL);
            std::wstring::_Tidy(Src, 1, 0LL);
            utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v25);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x24D,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy(Src, 1, 0LL);
            utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v25);
            result = (unsigned int)v18;
          }
        }
      }
      else
      {
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v9);
        memset_0((char *)this + 144, 0, 0x30uLL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x237,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)0x87C51016LL);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v25);
        result = 2277838870LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)this + 152, 1);
      v19 = Src;
      if ( Src[3] >= (void *)8 )
        v19 = (void **)Src[0];
      v22 = 1;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)a5,
        (unsigned __int8 *)&GUID_NULL,
        0x19u,
        900,
        0LL,
        v22,
        L"Escalation for scenario couldn't run because the AoT was not running. AoT is currently owned by: %s",
        v19);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x26B,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51003LL);
      std::wstring::_Tidy(Src, 1, 0LL);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v25);
      result = 2277838851LL;
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      624LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v24);
    return v24;
  }
  return result;
}
