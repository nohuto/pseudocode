/*
 * XREFs of ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0
 * Callers:
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180018150 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x18003BAD4 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x180040408 (-_FindExistingItem@SwitchItemCollection@@AEAA-AV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUI.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@@UEAAXXZ @ 0x18042D590 (-Run@-$ObservablePropertyCallback@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@@UEAAXXZ.c)
 *     _lambda_c667d9c076b978799a1d5dc557755c3c_::operator() @ 0x180431D78 (_lambda_c667d9c076b978799a1d5dc557755c3c_--operator().c)
 *     _lambda_f38b9ba344fe97130720604e3ba8f28c_::operator() @ 0x180431E88 (_lambda_f38b9ba344fe97130720604e3ba8f28c_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall WeakReference::CWeakReference<CSwitchItemElement>::Get(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
