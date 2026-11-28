/*
 * XREFs of _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$1 @ 0x18013DF3C
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180120DDC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 144), &std::nothrow);
}
