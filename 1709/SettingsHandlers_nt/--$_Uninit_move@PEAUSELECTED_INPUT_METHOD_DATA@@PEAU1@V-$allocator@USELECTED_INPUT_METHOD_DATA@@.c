/*
 * XREFs of ??$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@U1@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FF864
 * Callers:
 *     ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180200068 (-_Reallocate@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<SELECTED_INPUT_METHOD_DATA *,SELECTED_INPUT_METHOD_DATA *,std::allocator<SELECTED_INPUT_METHOD_DATA>,SELECTED_INPUT_METHOD_DATA>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax

  v4 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          v5 = a3;
          v6 = v4;
          v7 = 5LL;
          do
          {
            *(_OWORD *)v5 = *(_OWORD *)v6;
            *(_OWORD *)(v5 + 16) = *(_OWORD *)(v6 + 16);
            *(_OWORD *)(v5 + 32) = *(_OWORD *)(v6 + 32);
            *(_OWORD *)(v5 + 48) = *(_OWORD *)(v6 + 48);
            *(_OWORD *)(v5 + 64) = *(_OWORD *)(v6 + 64);
            *(_OWORD *)(v5 + 80) = *(_OWORD *)(v6 + 80);
            *(_OWORD *)(v5 + 96) = *(_OWORD *)(v6 + 96);
            v5 += 128LL;
            *(_OWORD *)(v5 - 16) = *(_OWORD *)(v6 + 112);
            v6 += 128LL;
            --v7;
          }
          while ( v7 );
          *(_OWORD *)v5 = *(_OWORD *)v6;
          *(_OWORD *)(v5 + 16) = *(_OWORD *)(v6 + 16);
          *(_QWORD *)(v5 + 32) = *(_QWORD *)(v6 + 32);
          *(_DWORD *)(v5 + 40) = *(_DWORD *)(v6 + 40);
        }
        a3 += 684LL;
        v4 += 684LL;
      }
      while ( v4 != a2 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
