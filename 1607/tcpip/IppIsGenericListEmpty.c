/*
 * XREFs of IppIsGenericListEmpty @ 0x1C008DA14
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsGenericListEmpty(_QWORD *a1)
{
  return *a1 == 0LL;
}
