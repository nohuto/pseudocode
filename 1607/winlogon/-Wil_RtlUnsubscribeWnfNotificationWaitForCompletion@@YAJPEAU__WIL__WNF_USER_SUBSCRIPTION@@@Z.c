/*
 * XREFs of ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x14005A2D4
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140010B4C (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x14002702C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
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
