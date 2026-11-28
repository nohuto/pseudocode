/*
 * XREFs of TcpStopReceiveModule @ 0x1C012BC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopReceiveModule()
{
  if ( ReceiveDpcTable )
  {
    ExFreePoolWithTag(ReceiveDpcTable, 0x44526354u);
    ReceiveDpcTable = 0LL;
  }
  if ( TotalScuSize )
  {
    ExFreePoolWithTag(TotalScuSize, 0x53546354u);
    TotalScuSize = 0LL;
  }
  if ( TotalScus )
  {
    ExFreePoolWithTag(TotalScus, 0x53546354u);
    TotalScus = 0LL;
  }
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFF800);
}
