/*
 * XREFs of TcpStopReceiveModule @ 0x1C01324F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopReceiveModule()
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
  TcpStartedModules &= ~0x800uLL;
}
