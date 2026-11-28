/*
 * XREFs of sub_1400010A0 @ 0x1400010A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x140024910 (--0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z.c)
 */

int __fastcall sub_1400010A0(AutoProviderRegistrar *a1, void (*a2)(void), void (*a3)(void))
{
  AutoProviderRegistrar::AutoProviderRegistrar(a1, a2, a3);
  return atexit((void (__cdecl *)())AutoProviderRegistrar::~AutoProviderRegistrar);
}
