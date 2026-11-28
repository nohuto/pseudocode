/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1803D00CC
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803BE7AC (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1803D056C (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9F90 (--$_Uninit_move@PEADPEADV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YA.c)
 *     ??0?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z @ 0x1803BE068 (--0-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        __int64 a1,
        size_t a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  _BYTE *v7; // rdi
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r10
  __int64 v10; // r14
  unsigned __int64 v11; // rcx
  _BYTE *result; // rax
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v14[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v4 + 1040);
  if ( v5 < a2 )
  {
    v7 = operator new(a2);
  }
  else
  {
    v6 = v5 - a2;
    *(_QWORD *)(v4 + 1040) = v6;
    v7 = (_BYTE *)(v6 + v4);
  }
  try
  {
    sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
      &v13,
      (_QWORD *)(a1 + 24));
    std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(v9, v8, v7);
    boost::detail::shared_count::~shared_count(v14);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(a1 + 24, v7);
    throw;
  }
  v10 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::StlAllocator<bond::detail::stream_allocator<1040>,char>(
      &v13,
      (_QWORD *)(a1 + 24));
    boost::detail::shared_count::~shared_count(v14);
    v11 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a1 >= v11 + 1040 || *(_QWORD *)a1 < v11 )
      operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v7[a2];
  result = &v7[v10];
  *(_QWORD *)(a1 + 8) = &v7[v10];
  *(_QWORD *)a1 = v7;
  return result;
}
