/*
 * XREFs of InetStartNcmModule @ 0x1C0098740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartNcmModule()
{
  __int64 result; // rax

  result = NetioInitializeWorkQueue(
             &NcmSignalNcContextWorkQueue,
             NetioNcmSignalNcContextWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
  if ( (int)result >= 0 )
  {
    result = NetioNcmInitializeState(&NcmSignalNcContextWorkQueue);
    InetStartedModules |= 0x10uLL;
  }
  return result;
}
