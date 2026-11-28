/*
 * XREFs of ??$_Uninitialized_move@PEAIPEAIU?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@@Z @ 0x1802BD768
 * Callers:
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1802CB614 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall std::_Uninitialized_move<unsigned int *,unsigned int *,std::_Wrap_alloc<std::allocator<unsigned int>>>(
        unsigned int *_First,
        unsigned int *_Last,
        unsigned int *_Dest,
        std::_Wrap_alloc<std::allocator<unsigned int> > *a4)
{
  return (unsigned int *)((char *)memmove(_Dest, _First, 4 * (_Last - _First)) + 4 * (_Last - _First));
}
