/*
 * XREFs of sub_140001060 @ 0x140001060
 * Callers:
 *     <none>
 * Callees:
 *     ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x140026A8C (--0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z.c)
 */

int __fastcall sub_140001060(AutoProviderRegistrar *a1, void (*a2)(void), void (*a3)(void))
{
  AutoProviderRegistrar::AutoProviderRegistrar(a1, a2, a3);
  return atexit((void (__cdecl *)())AutoProviderRegistrar::~AutoProviderRegistrar);
}
