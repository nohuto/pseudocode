/*
 * XREFs of ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA4F0
 * Callers:
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x1800D87C0 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800D8B3C (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x1800DA3D8 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile(__int64 a1, const OLECHAR *a2)
{
  int v4; // eax
  __int64 v5; // r12
  ATL::CComBSTR *v6; // rbx
  ATL::CComBSTR *v7; // rax
  int v8; // eax
  __int64 v9; // r12
  ATL::CComBSTR *v10; // rax
  int v11; // eax
  wil *v12; // rcx
  __int64 result; // rax
  int v14; // ebx
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp+18h] BYREF
  BSTR v20; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    if ( !*(_QWORD *)(a1 + 48) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        358LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)0x80070006LL);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _QWORD, __int64, GUID *, __int64 *))(a1 + 32))(
           *(_QWORD *)a1,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v18);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        368LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v4);
    v5 = v18;
    v6 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v20, (const OLECHAR *)&word_180111618);
    v7 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, (const OLECHAR *)L"TraceMerge_Default");
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *(_QWORD *)v7, *(_QWORD *)v6);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        370LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v8);
    SysFreeString(bstrString);
    SysFreeString(v20);
    v9 = *(_QWORD *)(a1 + 40);
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const OLECHAR **)a2;
    v10 = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, a2);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 96LL))(
            v9,
            *(_QWORD *)v10,
            *(_QWORD *)(a1 + 48),
            v18);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        372LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    SysFreeString(bstrString);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v12);
    LODWORD(v18) = v14;
    v16 = 3;
    v15 = v14;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (unsigned __int8 *)&GUID_NULL,
      (unsigned __int8 *)&GUID_NULL,
      0x26u,
      1500,
      v15,
      v16,
      L"CTracer::SaveTraceToFile() failed");
    if ( v14 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x185,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v14);
    return (unsigned int)v18;
  }
  return result;
}
