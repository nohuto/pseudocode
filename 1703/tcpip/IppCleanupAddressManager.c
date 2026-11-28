/*
 * XREFs of IppCleanupAddressManager @ 0x1C0169040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  HfDestroyFactory(a1 + 2256);
  FsbDestroyPool(a1[2255]);
  if ( a1[2259] )
  {
    HfDestroyFactory(a1 + 2260);
    FsbDestroyPool(a1[2259]);
  }
  if ( a1[2257] )
  {
    HfDestroyFactory(a1 + 2258);
    FsbDestroyPool(a1[2257]);
  }
  return FsbDestroyPool(a1[2261]);
}
