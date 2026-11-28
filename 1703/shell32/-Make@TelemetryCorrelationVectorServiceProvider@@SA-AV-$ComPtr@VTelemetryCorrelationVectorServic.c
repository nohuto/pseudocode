/*
 * XREFs of ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F8D28
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DD0B8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180104770 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D4374 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x180317E7C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180317E7C.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800B50C0 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1800D3084 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800F8D9C (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::Make(__int64 *a1, IUnknown *a2)
{
  __int64 *v3; // rax
  void *lpMem; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  TelemetryCorrelationVectorServiceProvider::Increment(&pv, a2);
  v3 = (__int64 *)TelemetryCorrelationVector::Make(&lpMem, pv);
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    v3);
  if ( lpMem )
    CZeroInitNew::operator delete(lpMem);
  if ( pv )
    CoTaskMemFree(pv);
  return a1;
}
