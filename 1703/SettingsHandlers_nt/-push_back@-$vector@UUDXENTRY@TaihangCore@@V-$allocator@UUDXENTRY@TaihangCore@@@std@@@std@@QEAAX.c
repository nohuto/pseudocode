/*
 * XREFs of ?push_back@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAXAEBUUDXENTRY@TaihangCore@@@Z @ 0x180274640
 * Callers:
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180273388 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 * Callees:
 *     ?_Reserve@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x180274578 (-_Reserve@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_.c)
 */

unsigned __int64 __fastcall std::vector<TaihangCore::UDXENTRY>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  signed __int64 v5; // rdi
  unsigned __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<TaihangCore::UDXENTRY>::_Reserve(a1);
    v10 = a1[1];
    if ( v10 )
    {
      *(_OWORD *)v10 = *(_OWORD *)a2;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(v10 + 48) = *(_QWORD *)(a2 + 48);
      result = *(unsigned int *)(a2 + 56);
      *(_DWORD *)(v10 + 56) = result;
    }
  }
  else
  {
    v5 = a2 - *a1;
    result = (unsigned __int64)(v5 + ((unsigned __int128)(v5 * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
    v7 = v5 / 60;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<TaihangCore::UDXENTRY>::_Reserve(a1);
    v8 = a1[1];
    if ( v8 )
    {
      v9 = *a1;
      *(_OWORD *)v8 = *(_OWORD *)(60 * v7 + *a1);
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(60 * v7 + v9 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(60 * v7 + v9 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(60 * v7 + v9 + 48);
      result = *(unsigned int *)(60 * v7 + v9 + 56);
      *(_DWORD *)(v8 + 56) = result;
    }
  }
  a1[1] += 60LL;
  return result;
}
