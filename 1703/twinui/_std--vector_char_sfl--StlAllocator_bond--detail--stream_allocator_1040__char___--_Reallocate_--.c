/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$4 @ 0x1802CB5EC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z @ 0x1802CC590 (-deallocate@-$_Wrap_alloc@V-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@Q.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
    (std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *)(*(_QWORD *)(a2 + 96) + 24LL),
    *(char **)(a2 + 104),
    a3);
  throw;
}
