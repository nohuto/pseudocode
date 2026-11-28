/*
 * XREFs of _std::vector_HWND_______ptr64_std::allocator_HWND_______ptr64___::_Reallocate_::_1_::catch$0 @ 0x180363227
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_HWND_______ptr64_std::allocator_HWND_______ptr64___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
  throw;
}
