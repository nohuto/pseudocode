/*
 * XREFs of _DefaultActivityContextStore::GetActivityContext_::_1_::dtor$1 @ 0x180262644
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180012FE0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall DefaultActivityContextStore::GetActivityContext_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40), (const struct std::nothrow_t *)&std::nothrow);
}
