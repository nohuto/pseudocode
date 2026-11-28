/*
 * XREFs of ??$_Uninitialized_move@PEAIPEAIU?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@@Z @ 0x1803BA150
 * Callers:
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1803D02C8 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<unsigned int *,unsigned int *,std::_Wrap_alloc<std::allocator<unsigned int>>>(
        void *Src,
        __int64 a2,
        void *a3)
{
  return (__int64)memmove(a3, Src, 4 * ((a2 - (__int64)Src) >> 2)) + 4 * ((a2 - (__int64)Src) >> 2);
}
