/*
 * XREFs of ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180200734
 * Callers:
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201D68 (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<BASELANGUAGETYPE *,BASELANGUAGETYPE *,std::allocator<BASELANGUAGETYPE>,BASELANGUAGETYPE>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r9
  __int64 i; // rbx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = (_QWORD *)(a3 + 192);
      v4 = a1 + 24;
      do
      {
        if ( a3 )
        {
          *(_OWORD *)a3 = *((_OWORD *)v4 - 12);
          *(_OWORD *)(a3 + 16) = *((_OWORD *)v4 - 11);
          *(_OWORD *)(a3 + 32) = *((_OWORD *)v4 - 10);
          *(_OWORD *)(a3 + 48) = *((_OWORD *)v4 - 9);
          *(_OWORD *)(a3 + 64) = *((_OWORD *)v4 - 8);
          *(_OWORD *)(a3 + 80) = *((_OWORD *)v4 - 7);
          *(_OWORD *)(a3 + 96) = *((_OWORD *)v4 - 6);
          *(_OWORD *)(a3 + 112) = *((_OWORD *)v4 - 5);
          *(_OWORD *)(a3 + 128) = *((_OWORD *)v4 - 4);
          *(_OWORD *)(a3 + 144) = *((_OWORD *)v4 - 3);
          *(_QWORD *)(a3 + 160) = *(v4 - 4);
          *(_DWORD *)(a3 + 168) = *((_DWORD *)v4 - 6);
          *(v3 - 2) = 0LL;
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(v3 - 2) = *(v4 - 2);
          *(v3 - 1) = *(v4 - 1);
          *v3 = *v4;
          *(v4 - 2) = 0LL;
          *(v4 - 1) = 0LL;
          *v4 = 0LL;
        }
        a3 += 200LL;
        v7 = a3;
        v3 += 25;
        v4 += 25;
      }
      while ( v4 - 24 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v8; i != v7; i += 200LL )
      std::vector<std::wstring const>::_Tidy(i + 176);
    throw;
  }
  return a3;
}
