/*
 * XREFs of ??$_Uninit_fill_n@PEAU_GUID@@_KU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAXPEAU_GUID@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18015D020
 * Callers:
 *     ?_Construct_n@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z @ 0x18015EAB0 (-_Construct_n@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_fill_n<_GUID *,unsigned __int64,_GUID,std::allocator<_GUID>,_GUID>(
        _OWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
        *a1 = *a3;
      --a2;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
}
