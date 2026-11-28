/*
 * XREFs of ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180273CA4
 * Callers:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180278B60 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180273A3C (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 */

_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  _BYTE *result; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  size_t v5; // rdx

  v1 = a1[1];
  result = (_BYTE *)(a1[2] - v1);
  if ( a1[2] == v1 )
  {
    if ( *a1 - v1 == 1 )
      std::_Xlength_error("vector<T> too long");
    v3 = a1[2] - *a1;
    v4 = v1 - *a1 + 1;
    if ( -1LL - (v3 >> 1) >= v3 )
      v5 = (v3 >> 1) + v3;
    else
      v5 = 0LL;
    if ( v5 < v4 )
      v5 = v4;
    return std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate((__int64)a1, v5);
  }
  return result;
}
