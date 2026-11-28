/*
 * XREFs of ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SAPEBGW4SentinelType@23@@Z @ 0x180173C50
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016F1F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x180173B94 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
    return L"Microsoft.Windows.Sentinels.Realtime_0";
  v1 = a1 - 1;
  if ( !v1 )
    return L"Microsoft.Windows.Sentinels.CostDeferred_0";
  v2 = v1 - 1;
  if ( !v2 )
    return L"Microsoft.Windows.Sentinels.CriticalPersistence_0";
  if ( v2 == 1 )
    return L"Microsoft.Windows.Sentinels.Normal_0";
  return (const wchar_t *)&word_1801BC754;
}
