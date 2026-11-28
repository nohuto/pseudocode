/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18029A5E4
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18029A584 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18029C368 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18029F7F4 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x1802A4274 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 */

bond::detail::basic_string_stream<1024> *__fastcall bond::detail::basic_string_stream<1024>::operator<<(
        bond::detail::basic_string_stream<1024> *this,
        const char *str)
{
  const char *v3; // rdi
  char i; // cl
  char *Mylast; // rax
  char _Val; // [rsp+30h] [rbp+8h] BYREF

  v3 = str;
  for ( i = *str; i; i = *v3 )
  {
    Mylast = this->buffer._Mylast;
    _Val = 0;
    *(Mylast - 1) = i;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(&this->buffer, &_Val);
    ++v3;
  }
  return this;
}
