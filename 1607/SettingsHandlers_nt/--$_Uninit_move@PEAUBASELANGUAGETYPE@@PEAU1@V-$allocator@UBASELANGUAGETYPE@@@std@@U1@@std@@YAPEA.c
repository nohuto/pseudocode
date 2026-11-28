/*
 * XREFs of ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18029F800
 * Callers:
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x1802A0F74 (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<BASELANGUAGETYPE *,BASELANGUAGETYPE *,std::allocator<BASELANGUAGETYPE>,BASELANGUAGETYPE>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rbx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
        *(_OWORD *)(a3 + 48) = *(_OWORD *)(a1 + 48);
        *(_OWORD *)(a3 + 64) = *(_OWORD *)(a1 + 64);
        *(_OWORD *)(a3 + 80) = *(_OWORD *)(a1 + 80);
        *(_OWORD *)(a3 + 96) = *(_OWORD *)(a1 + 96);
        *(_OWORD *)(a3 + 112) = *(_OWORD *)(a1 + 112);
        *(_OWORD *)(a3 + 128) = *(_OWORD *)(a1 + 128);
        *(_OWORD *)(a3 + 144) = *(_OWORD *)(a1 + 144);
        *(_QWORD *)(a3 + 160) = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a3 + 168) = *(_DWORD *)(a1 + 168);
        *(_QWORD *)(a3 + 176) = 0LL;
        *(_QWORD *)(a3 + 184) = 0LL;
        *(_QWORD *)(a3 + 192) = 0LL;
        *(_QWORD *)(a3 + 176) = *(_QWORD *)(a1 + 176);
        *(_QWORD *)(a3 + 184) = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(a3 + 192) = *(_QWORD *)(a1 + 192);
        *(_QWORD *)(a1 + 176) = 0LL;
        *(_QWORD *)(a1 + 184) = 0LL;
        *(_QWORD *)(a1 + 192) = 0LL;
      }
      a3 += 200LL;
      v6 = a3;
      a1 += 200LL;
    }
  }
  catch ( ... )
  {
    for ( i = v7; i != v6; i += 200LL )
      std::vector<std::wstring const>::_Tidy((void **)(i + 176));
    throw;
  }
  return a3;
}
