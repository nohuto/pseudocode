/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800A8D24
 * Callers:
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800A91A0 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    WerReportCloseHandle(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
