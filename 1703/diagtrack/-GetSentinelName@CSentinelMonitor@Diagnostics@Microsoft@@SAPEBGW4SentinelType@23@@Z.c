/*
 * XREFs of ?GetSentinelName@CSentinelMonitor@Diagnostics@Microsoft@@SAPEBGW4SentinelType@23@@Z @ 0x180005DD0
 * Callers:
 *     ??0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x18000579C (--0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z.c)
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Microsoft::Diagnostics::CSentinelMonitor::GetSentinelName(int a1)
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
  return (const wchar_t *)&pwsz;
}
