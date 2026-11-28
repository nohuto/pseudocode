/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x1803C1E30
 * Callers:
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x1803BE845 (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     ??0?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z @ 0x1803BE068 (--0-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        __int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_QWORD *)a1 )
  {
    sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
      &v3,
      (_QWORD *)(a1 + 24));
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v4);
    v2 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a1 >= v2 + 1040 || *(_QWORD *)a1 < v2 )
      operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 32));
}
