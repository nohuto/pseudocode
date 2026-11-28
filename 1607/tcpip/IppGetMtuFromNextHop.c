/*
 * XREFs of IppGetMtuFromNextHop @ 0x1C015B4E8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C004A310 (IppPreparePacketChecksum.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C015AD40 (IppComputeHeaderLengthAndFillExtensionHeaders.c)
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
