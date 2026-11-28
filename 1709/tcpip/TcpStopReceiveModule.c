/*
 * XREFs of TcpStopReceiveModule @ 0x1C0137020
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
  TcpStartedModules &= ~0x800uLL;
}
