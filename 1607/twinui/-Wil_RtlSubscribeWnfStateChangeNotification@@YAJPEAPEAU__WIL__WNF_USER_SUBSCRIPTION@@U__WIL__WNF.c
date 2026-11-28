/*
 * XREFs of ?Wil_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x1800D6404
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800D82E8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Wil_RtlSubscribeWnfStateChangeNotification(
        wil::details *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall *v5)(wil::details *, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD); // r10
  HMODULE NTDLLModuleHandle; // rax
  __int64 v11; // [rsp+68h] [rbp+10h]

  v11 = a2;
  v5 = (__int64 (__fastcall *)(wil::details *, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))`Wil_RtlSubscribeWnfStateChangeNotification'::`2'::s_pfnRtlSubscribeWnfStateChangeNotification;
  if ( `Wil_RtlSubscribeWnfStateChangeNotification'::`2'::s_pfnRtlSubscribeWnfStateChangeNotification )
    return v5(a1, a2, a3, a4, a5, 0LL, 0, 0);
  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(a1);
  `Wil_RtlSubscribeWnfStateChangeNotification'::`2'::s_pfnRtlSubscribeWnfStateChangeNotification = (__int64)GetProcAddress(NTDLLModuleHandle, "RtlSubscribeWnfStateChangeNotification");
  v5 = (__int64 (__fastcall *)(wil::details *, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))`Wil_RtlSubscribeWnfStateChangeNotification'::`2'::s_pfnRtlSubscribeWnfStateChangeNotification;
  if ( `Wil_RtlSubscribeWnfStateChangeNotification'::`2'::s_pfnRtlSubscribeWnfStateChangeNotification )
  {
    a2 = v11;
    return v5(a1, a2, a3, a4, a5, 0LL, 0, 0);
  }
  return 3221225785LL;
}
