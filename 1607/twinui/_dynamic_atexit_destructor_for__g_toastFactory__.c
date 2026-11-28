/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x1801FEC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease((__int64 *)&g_toastFactory);
}
