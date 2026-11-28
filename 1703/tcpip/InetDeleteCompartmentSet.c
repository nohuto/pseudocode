/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C019FC98
 * Callers:
 *     TcpStopInetModule @ 0x1C01194F0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C0134320 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *a1)
{
  RtlDeleteHashTable(a1[40]);
  ExFreePoolWithTag(a1, 0x53436E49u);
}
