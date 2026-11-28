/*
 * XREFs of sub_140001110 @ 0x140001110
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140026124 (-Init@CETWApiSet@-$CEtwProviderT@X@@AEAAXXZ.c)
 */

int sub_140001110()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())sub_14002E970);
}
