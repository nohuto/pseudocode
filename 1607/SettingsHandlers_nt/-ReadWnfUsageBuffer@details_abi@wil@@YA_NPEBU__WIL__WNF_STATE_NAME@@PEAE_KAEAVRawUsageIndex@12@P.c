/*
 * XREFs of ?ReadWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@PEAE_KAEAVRawUsageIndex@12@PEAK@Z @ 0x18007BAD0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18007C434 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x180050AC0 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18007B8E4 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18007CA24 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 */

bool __fastcall wil::details_abi::ReadWnfUsageBuffer(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        unsigned __int8 *a3,
        wil::details_abi::RawUsageIndex *a4,
        struct wil::details_abi::RawUsageIndex *a5)
{
  struct wil::details_abi::RawUsageIndex *v5; // rsi
  FARPROC ProcAddress; // rax
  HMODULE NTDLLModuleHandle; // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  int v14; // [rsp+70h] [rbp+18h] BYREF
  int v15; // [rsp+74h] [rbp+1Ch]

  v15 = HIDWORD(a3);
  v5 = a5;
  v14 = 4096;
  ProcAddress = (FARPROC)`Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData;
  if ( `Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData
    || (NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(this),
        ProcAddress = GetProcAddress(NTDLLModuleHandle, "NtQueryWnfStateData"),
        (`Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData = (__int64)ProcAddress) != 0) )
  {
    v11 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct wil::details_abi::RawUsageIndex *, const struct __WIL__WNF_STATE_NAME *, int *))ProcAddress)(
            this,
            0LL,
            0LL,
            v5,
            a2,
            &v14);
  }
  else
  {
    v11 = -1073741511;
  }
  wil::details::NtStatusToHr((wil::details *)v11);
  if ( v11 )
  {
    v12 = 0;
    v14 = 0;
    *(_DWORD *)v5 = 0;
  }
  else
  {
    v12 = v14;
  }
  wil::details_abi::RawUsageIndex::SetBuffer(a4, a2, v12, 0x1000uLL);
  return *((_BYTE *)a4 + 57) == 0;
}
