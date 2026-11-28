/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014CFD0
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802BB418 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006EE48 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1801264E0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 */

char **__fastcall TelemetryCorrelationVectorServiceProvider::Increment(char **a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  *a1 = 0LL;
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a1,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v2 + 40), a1);
  }
  return a1;
}
