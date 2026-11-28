/*
 * XREFs of ?CensorAppId@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1802FD6E8
 * Callers:
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x1802FD5EC (-AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x180477E64 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall LoggingUtil::AppIdCensorUtility::CensorAppId(const wchar_t *appId)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( appId )
  {
    if ( PathMatchSpecW(appId, L"*.exe") )
      return PathFindFileNameW(appId);
    else
      return appId;
  }
  return (const wchar_t *)v1;
}
