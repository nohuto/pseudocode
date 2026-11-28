/*
 * XREFs of ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x1802979E0
 * Callers:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1802A213C (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297E44 (--$_Uninit_move@PEADPEADV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YA.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this,
        char *_First,
        char *_Last,
        char *_Ptr)
{
  boost::detail::sp_counted_base *pi; // rbx
  char *v5; // rdi
  char *v7; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v8; // [rsp+28h] [rbp-30h]

  pi = this->_Alval.m_allocatorInstance.pn.pi_;
  if ( pi )
    _InterlockedIncrement(&pi->use_count_);
  v5 = std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
         _First,
         _Last,
         _Ptr,
         (std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *)_Ptr,
         v7,
         v8);
  if ( pi )
  {
    if ( _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
    {
      pi->dispose(pi);
      if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
        pi->destroy(pi);
    }
  }
  return v5;
}
