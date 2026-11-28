/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180142640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(&g_toastFactory);
}
