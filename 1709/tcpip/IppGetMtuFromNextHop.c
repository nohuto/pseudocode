/*
 * XREFs of IppGetMtuFromNextHop @ 0x1C016E638
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0046FD0 (IppPreparePacketChecksum.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C016DE38 (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     IppBatchSendPacket @ 0x1C0179E68 (IppBatchSendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 84LL);
  return 0LL;
}
