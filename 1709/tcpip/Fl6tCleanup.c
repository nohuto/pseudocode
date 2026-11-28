/*
 * XREFs of Fl6tCleanup @ 0x1C01A6C50
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019F23C (FlpCleanupProviderState.c)
 */

__int64 Fl6tCleanup()
{
  if ( Fl6tpDlAddressBlockPool )
    FsbDestroyPool(Fl6tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
