/*
 * XREFs of sub_1400010B0 @ 0x1400010B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x140027F88 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 */

int sub_1400010B0()
{
  CEtwProviderT<void>::Register();
  return atexit((void (__cdecl *)())CEtwProviderT<void>::Unregister);
}
