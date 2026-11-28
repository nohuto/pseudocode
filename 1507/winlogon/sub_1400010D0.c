/*
 * XREFs of sub_1400010D0 @ 0x1400010D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140028024 (-Init@CETWApiSet@-$CEtwProviderT@X@@AEAAXXZ.c)
 */

int sub_1400010D0()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())sub_14002D7D0);
}
