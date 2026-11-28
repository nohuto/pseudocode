/*
 * XREFs of _dynamic_initializer_for__g_VPNSettingSingleton__ @ 0x1800016C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVPNSettingSingleton@@QEAA@XZ @ 0x180009310 (--0CVPNSettingSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_VPNSettingSingleton__(CVPNSettingSingleton *a1)
{
  CVPNSettingSingleton::CVPNSettingSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_VPNSettingSingleton__);
}
