/*
 * XREFs of ??$_Uninit_move@PEAUUDXENTRY@TaihangCore@@PEAU12@V?$allocator@UUDXENTRY@TaihangCore@@@std@@U12@@std@@YAPEAUUDXENTRY@TaihangCore@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802723CC
 * Callers:
 *     ?_Reallocate@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x180274488 (-_Reallocate@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<TaihangCore::UDXENTRY *,TaihangCore::UDXENTRY *,std::allocator<TaihangCore::UDXENTRY>,TaihangCore::UDXENTRY>(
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
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
        *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 48);
        *(_DWORD *)(a3 + 56) = *(_DWORD *)(a1 + 56);
      }
      a3 += 60LL;
      a1 += 60LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
