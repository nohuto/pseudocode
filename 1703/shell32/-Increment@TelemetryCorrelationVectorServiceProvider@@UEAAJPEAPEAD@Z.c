/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18007D150
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D4374 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A1120 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18007DFB0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::Increment(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  char **v3; // rax
  char *v4; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char **)TelemetryCorrelationVector::Increment(&pv, *((_QWORD *)this + 5));
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  if ( pv )
    CoTaskMemFree(pv);
  if ( *a2 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAF,
    (unsigned int)"internal\\shell\\private\\inc\\telemetrycorrelationvectorserviceprovider.h",
    (const char *)0x8007000ELL,
    v6);
  return 2147942414LL;
}
