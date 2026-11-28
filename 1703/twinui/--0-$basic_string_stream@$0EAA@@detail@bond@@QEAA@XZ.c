/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1802C1394
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1802C99A8 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1802CB4D4 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x1802CF73C (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(
        bond::detail::basic_string_stream<1024> *this)
{
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *p_buffer; // rbx
  char _Val; // [rsp+58h] [rbp+10h] BYREF

  this->allocator.size = 1040LL;
  p_buffer = &this->buffer;
  this->buffer._Myfirst = 0LL;
  this->buffer._Mylast = 0LL;
  this->buffer._Myend = 0LL;
  this->buffer._Alval.m_allocatorInstance.px = 0LL;
  this->buffer._Alval.m_allocatorInstance.pn.pi_ = 0LL;
  this->buffer._Alval.m_allocator = &this->allocator;
  if ( (char *)(this->buffer._Myend - this->buffer._Myfirst) < (char *)0x400 )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(&this->buffer, 0x400uLL);
  _Val = 0;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(p_buffer, &_Val);
}
