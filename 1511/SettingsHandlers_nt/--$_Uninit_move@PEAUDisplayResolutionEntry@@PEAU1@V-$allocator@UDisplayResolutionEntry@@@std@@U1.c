/*
 * XREFs of ??$_Uninit_move@PEAUDisplayResolutionEntry@@PEAU1@V?$allocator@UDisplayResolutionEntry@@@std@@U1@@std@@YAPEAUDisplayResolutionEntry@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UDisplayResolutionEntry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800BAFE8
 * Callers:
 *     ?_Reallocate@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800CA898 (-_Reallocate@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<DisplayResolutionEntry *,DisplayResolutionEntry *,std::allocator<DisplayResolutionEntry>,DisplayResolutionEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_QWORD *)a3 = *(_QWORD *)a1;
        *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 8);
      }
      a3 += 12LL;
      a1 += 12LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
