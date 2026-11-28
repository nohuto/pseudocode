/*
 * XREFs of sub_1400010F0 @ 0x1400010F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x140029150 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 */

int sub_1400010F0()
{
  CEtwProviderT<void>::Register();
  return atexit((void (__cdecl *)())CEtwProviderT<void>::Unregister);
}
