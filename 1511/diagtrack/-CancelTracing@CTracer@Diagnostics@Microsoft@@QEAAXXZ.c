/*
 * XREFs of ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438
 * Callers:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800085F4 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D80CC (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D93E8 (-ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ??1?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@wil@@QEAA@XZ @ 0x1800DA420 (--1-$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@wil@@QEAA@XZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000BE3C (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180086B64 (-InternalRelease@-$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIOnOffTransitionManager@@@?$ComPtr@UIControlManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOnOffTransitionManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DA384 (--$As@UIOnOffTransitionManager@@@-$ComPtr@UIControlManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ?ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z @ 0x1800DA454 (-ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CTracer::CancelTracing(Microsoft::Diagnostics::CTracer *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-A8h]
  __int64 v11; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-80h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE Src[32]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  v11 = 0LL;
  v2 = (_QWORD *)((char *)this + 40);
  v3 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v3 + 120LL))(v3, &v11, 0xFFFFLL);
  if ( v4 == -984076288 )
  {
    Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(&v11);
  }
  else
  {
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C2,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v4,
        v10);
    v12 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IControlManager>::As<IOnOffTransitionManager>(v2, &v12);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C8,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v5,
        v10);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, v11);
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 88LL))(*v2, v11);
    Microsoft::Diagnostics::CTracer::ReleaseTraceBuffer(*((_QWORD *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
    bstrString[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(*(_QWORD *)*v2 + 144LL))(*v2, bstrString);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DA,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6,
        v10);
    std::wstring::wstring(Src, L"WPR_initiated_DiagTrack*.etl*");
    std::wstring::wstring(v14, bstrString[0]);
    v7 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v14);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DB,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7,
        v10);
    LOBYTE(v8) = 1;
    std::wstring::_Tidy(v14, v8, 0LL);
    LOBYTE(v9) = 1;
    std::wstring::_Tidy(Src, v9, 0LL);
    SysFreeString(bstrString[0]);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(&v11);
  }
}
