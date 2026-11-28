/*
 * XREFs of ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297E44
 * Callers:
 *     ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x1802979E0 (--$_Umove@PEAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IE.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
        char *_First,
        char *_Last,
        char *_Dest,
        std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *a4,
        char *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rcx

  try
  {
    v6 = 0LL;
    v7 = _Last - _First;
    if ( _First > _Last )
      v7 = 0LL;
    if ( v7 )
    {
      v8 = _First - _Dest;
      do
      {
        if ( _Dest )
          *_Dest = _Dest[v8];
        ++_Dest;
        ++v6;
      }
      while ( v6 != v7 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return _Dest;
}
