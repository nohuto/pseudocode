/*
 * XREFs of ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7C2C
 * Callers:
 *     ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x1800D6354 (-ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D7A88 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800D82E8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Wil_NtQueryWnfStateData(
        const struct __WIL__WNF_STATE_NAME *a1,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3,
        unsigned int *a4,
        void *a5,
        unsigned int *a6)
{
  __int64 (__fastcall *v6)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *, void *, unsigned int *); // r10
  HMODULE NTDLLModuleHandle; // rax

  v6 = (__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *, void *, unsigned int *))`Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData;
  if ( `Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData )
    return v6(a1, 0LL, 0LL, a4, a5, a6);
  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(a1);
  `Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData = (__int64)GetProcAddress(
                                                                        NTDLLModuleHandle,
                                                                        "NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *, void *, unsigned int *))`Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData;
  if ( `Wil_NtQueryWnfStateData'::`2'::s_pfnNtQueryWnfStateData )
    return v6(a1, 0LL, 0LL, a4, a5, a6);
  else
    return 3221225785LL;
}
