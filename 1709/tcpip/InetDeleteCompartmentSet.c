/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01B247C
 * Callers:
 *     TcpStopInetModule @ 0x1C011FD60 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C013B1D0 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
