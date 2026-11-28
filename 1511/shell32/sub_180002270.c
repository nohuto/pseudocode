/*
 * XREFs of sub_180002270 @ 0x180002270
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180164D10 (-Init@CETWApiSet@-$CEtwProviderT@X@@AEAAXXZ.c)
 */

int sub_180002270()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())sub_180187E40);
}
