/*
 * XREFs of IppCleanupAddressManager @ 0x1C0159000
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeBlockType @ 0x1C015D114 (IppUninitializeBlockType.c)
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  IppUninitializeBlockType(a1 + 2249);
  if ( a1[2253] )
    IppUninitializeBlockType(a1 + 2253);
  if ( a1[2251] )
    IppUninitializeBlockType(a1 + 2251);
  return FsbDestroyPool(a1[2255]);
}
