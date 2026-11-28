/*
 * XREFs of IppDereferenceMfe @ 0x1C0161F00
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C002CCC4 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0161E34 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0162494 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C0162AF8 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C0161764 (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
