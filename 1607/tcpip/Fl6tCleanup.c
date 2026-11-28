/*
 * XREFs of Fl6tCleanup @ 0x1C018CE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Fl6tCleanup()
{
  if ( Fl6tpDlAddressBlockPool )
    FsbDestroyPool(Fl6tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
