/*
 * XREFs of _CKeyboardLayoutData::CreateInstance_::_1_::dtor$2 @ 0x18012B370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180012FE0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CKeyboardLayoutData::CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 56), (const struct std::nothrow_t *)&std::nothrow);
}
