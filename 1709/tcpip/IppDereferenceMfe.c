/*
 * XREFs of IppDereferenceMfe @ 0x1C017F538
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C001EC94 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C017F464 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C017FB08 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C018018C (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C017ED4C (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( *(int *)(a1 + 16) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
