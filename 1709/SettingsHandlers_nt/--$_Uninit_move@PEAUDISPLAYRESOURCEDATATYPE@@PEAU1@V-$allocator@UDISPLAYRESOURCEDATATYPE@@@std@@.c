/*
 * XREFs of ??$_Uninit_move@PEAUDISPLAYRESOURCEDATATYPE@@PEAU1@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@U1@@std@@YAPEAUDISPLAYRESOURCEDATATYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18020088C
 * Callers:
 *     ?_Reallocate@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201E88 (-_Reallocate@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<DISPLAYRESOURCEDATATYPE *,DISPLAYRESOURCEDATATYPE *,std::allocator<DISPLAYRESOURCEDATATYPE>,DISPLAYRESOURCEDATATYPE>(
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
          *(_OWORD *)(v5 + 32) = *(_OWORD *)(v6 + 32);
          *(_DWORD *)(v5 + 48) = *(_DWORD *)(v6 + 48);
          *(_WORD *)(v5 + 52) = *(_WORD *)(v6 + 52);
        }
        a3 += 694LL;
        v4 += 694LL;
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
