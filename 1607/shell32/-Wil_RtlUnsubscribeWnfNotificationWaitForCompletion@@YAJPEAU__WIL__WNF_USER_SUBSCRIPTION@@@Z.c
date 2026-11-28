/*
 * XREFs of ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1802AD8F8
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x18003ACA8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x18003AD58 (--_GFeatureStateManager@details@wil@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x18003B1E0 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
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
