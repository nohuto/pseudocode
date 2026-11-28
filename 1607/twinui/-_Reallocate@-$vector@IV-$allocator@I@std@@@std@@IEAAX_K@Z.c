/*
 * XREFs of ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1803D02C8
 * Callers:
 *     ?_Reserve@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1803D0640 (-_Reserve@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAIPEAIU?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@@Z @ 0x1803BA150 (--$_Uninitialized_move@PEAIPEAIU-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU-$.c)
 */

char *__fastcall std::vector<unsigned int>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninitialized_move<unsigned int *,unsigned int *,std::_Wrap_alloc<std::allocator<unsigned int>>>(
      *(void **)a1,
      *(_QWORD *)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[4 * a2];
  result = &v4[4 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
