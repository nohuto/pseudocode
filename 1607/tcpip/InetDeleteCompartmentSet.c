/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C019612C
 * Callers:
 *     TcpStopInetModule @ 0x1C011AF20 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C0135D00 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *a1)
{
  RtlDeleteHashTable(a1[40]);
  ExFreePoolWithTag(a1, 0x53436E49u);
}
