/*
 * XREFs of _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001310
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084B88 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__gs_lifetimeManager__(Microsoft::Diagnostics::CLifetimeManager *a1)
{
  Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__gs_lifetimeManager__);
}
