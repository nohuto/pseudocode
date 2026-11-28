/*
 * XREFs of IppCleanupAddressManager @ 0x1C01640E0
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeBlockType @ 0x1C0168E54 (IppUninitializeBlockType.c)
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  IppUninitializeBlockType(a1 + 2252);
  if ( a1[2256] )
    IppUninitializeBlockType(a1 + 2256);
  if ( a1[2254] )
    IppUninitializeBlockType(a1 + 2254);
  return FsbDestroyPool(a1[2258]);
}
