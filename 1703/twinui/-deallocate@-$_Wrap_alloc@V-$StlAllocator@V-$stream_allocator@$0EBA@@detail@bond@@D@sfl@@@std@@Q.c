/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z @ 0x1802CC590
 * Callers:
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$4 @ 0x1802CB5EC (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Reallocate_--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
        std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this,
        char *_Ptr,
        unsigned __int64 a3)
{
  bond::detail::stream_allocator<1040> *m_allocator; // r8

  m_allocator = this->m_allocator;
  if ( _Ptr >= (char *)&m_allocator->size || _Ptr < (char *)m_allocator )
    operator delete(_Ptr);
}
