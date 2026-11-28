/*
 * XREFs of TcpMppInitializeNppConditionEvent @ 0x1C012ADB4
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C012ADF4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     <none>
 */

LONG __fastcall TcpMppInitializeNppConditionEvent(_DWORD *a1, int a2, int a3)
{
  LONG result; // eax

  *a1 = 0;
  a1[1] = a2;
  a1[2] = a3;
  a1[3] = KeReadStateEvent(LowNonPagedPoolEvent);
  result = KeReadStateEvent(HighNonPagedPoolEvent);
  a1[4] = result;
  return result;
}
