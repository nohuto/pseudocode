/*
 * XREFs of ?IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800F9934
 * Callers:
 *     ?ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800F6B04 (-ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800F9768 (-GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800FAC24 (-UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CUtcApiManager::IsAllowedTimerName(const unsigned __int16 *a1)
{
  char v2; // bl

  v2 = 0;
  if ( !(unsigned int)_o__wcsicmp(a1, L"NormalEventUploadTimer")
    || !(unsigned int)_o__wcsicmp(a1, L"CostDeferredEventUploadTimer")
    || !(unsigned int)_o__wcsicmp(a1, L"RealtimeEventUploadTimer") )
  {
    return 1;
  }
  return v2;
}
