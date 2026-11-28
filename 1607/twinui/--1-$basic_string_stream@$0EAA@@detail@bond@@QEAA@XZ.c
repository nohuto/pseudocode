/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803C1098
 * Callers:
 *     _bond::InputBuffer::EofException_::_1_::dtor$0 @ 0x1803C54F4 (_bond--InputBuffer--EofException_--_1_--dtor$0.c)
 *     _bond::UnknownProtocolException_::_1_::dtor$0 @ 0x1803CC1E7 (_bond--UnknownProtocolException_--_1_--dtor$0.c)
 * Callees:
 *     ??0?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z @ 0x1803BE068 (--0-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(_QWORD *a1)
{
  unsigned __int64 v2; // rdx
  void *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1[131] )
  {
    sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
      &v4,
      a1 + 134);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v5);
    v2 = a1[136];
    v3 = (void *)a1[131];
    if ( (unsigned __int64)v3 >= v2 + 1040 || (unsigned __int64)v3 < v2 )
      operator delete(v3);
    a1[131] = 0LL;
    a1[132] = 0LL;
    a1[133] = 0LL;
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 135));
}
