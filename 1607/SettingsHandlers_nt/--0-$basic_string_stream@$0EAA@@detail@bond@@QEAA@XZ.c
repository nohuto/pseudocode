/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18026401C
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18026F470 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ??0?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z @ 0x18026341C (--0-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180273A3C (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180278B60 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-10h]
  char v6; // [rsp+58h] [rbp+10h] BYREF

  a1[130] = 1040LL;
  v4 = 0LL;
  v5 = a1;
  v2 = a1 + 131;
  a1[131] = 0LL;
  a1[132] = 0LL;
  a1[133] = 0LL;
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
    a1 + 134,
    &v4);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)((char *)&v4 + 8));
  if ( v2[2] - *v2 < 0x400uLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(v2);
  v6 = 0;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(v2, &v6);
  return a1;
}
