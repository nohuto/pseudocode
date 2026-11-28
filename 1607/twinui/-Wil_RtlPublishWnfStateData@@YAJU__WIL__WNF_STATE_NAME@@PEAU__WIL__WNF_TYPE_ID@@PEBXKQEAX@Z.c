/*
 * XREFs of ?Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z @ 0x1802A8964
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D7A88 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ??1SerializedStagingControls@details@wil@@QEAA@XZ @ 0x1801329E0 (--1SerializedStagingControls@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Wil_RtlPublishWnfStateData(wil::details *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  FARPROC ProcAddress; // rax
  HMODULE NTDLLModuleHandle; // rax
  wil::details *v9; // [rsp+40h] [rbp+8h]

  v9 = a1;
  ProcAddress = (FARPROC)`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData;
  if ( !`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData )
  {
    NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(a1);
    ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlPublishWnfStateData");
    `Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData = (__int64)ProcAddress;
    if ( !ProcAddress )
      return 3221225785LL;
    a1 = v9;
  }
  return ((__int64 (__fastcall *)(wil::details *, _QWORD, __int64, _QWORD, _QWORD))ProcAddress)(a1, 0LL, a3, a4, 0LL);
}
