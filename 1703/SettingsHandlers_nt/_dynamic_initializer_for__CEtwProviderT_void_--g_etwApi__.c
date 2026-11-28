/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800018A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x18001A540 (-Init@CETWApiSet@-$CEtwProviderT@X@@AEAAXXZ.c)
 */

int dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
