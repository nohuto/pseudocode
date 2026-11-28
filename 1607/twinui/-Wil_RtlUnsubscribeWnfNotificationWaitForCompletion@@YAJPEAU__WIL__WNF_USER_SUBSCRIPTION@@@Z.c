/*
 * XREFs of ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1802A89D8
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800D8248 (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800D82E8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall Wil_RtlUnsubscribeWnfNotificationWaitForCompletion(struct __WIL__WNF_USER_SUBSCRIPTION *a1)
{
  FARPROC ProcAddress; // rax
  HMODULE NTDLLModuleHandle; // rax

  ProcAddress = (FARPROC)`Wil_RtlUnsubscribeWnfNotificationWaitForCompletion'::`2'::s_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( `Wil_RtlUnsubscribeWnfNotificationWaitForCompletion'::`2'::s_pfnRtlUnsubscribeWnfNotificationWaitForCompletion )
    return ((__int64 (__fastcall *)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(a1);
  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(a1);
  ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion");
  `Wil_RtlUnsubscribeWnfNotificationWaitForCompletion'::`2'::s_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (__int64)ProcAddress;
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(a1);
  else
    return 3221225785LL;
}
