/*
 * XREFs of Fl4tCleanup @ 0x1C018CCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Fl4tCleanup()
{
  if ( Fl4tpDlAddressBlockPool )
    FsbDestroyPool(Fl4tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
