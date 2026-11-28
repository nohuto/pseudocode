/*
 * XREFs of ??$_Uninit_move@PEAU_GUID@@PEAU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAPEAU_GUID@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800709C4
 * Callers:
 *     ?_Reallocate@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x18007090C (-_Reallocate@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<_GUID *,_GUID *,std::allocator<_GUID>,_GUID>(_OWORD *a1, _OWORD *a2, _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
