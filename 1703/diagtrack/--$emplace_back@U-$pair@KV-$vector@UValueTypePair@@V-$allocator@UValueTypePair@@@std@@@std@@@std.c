/*
 * XREFs of ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x180189BCC
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@YAPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180189A9C (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTy.c)
 *     ?_Change_array@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@_K1@Z @ 0x18018DDE8 (-_Change_array@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@s.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::emplace_back<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  char *v12; // r15
  char *v13; // rdx
  __int64 v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  result = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( result == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) >> 5;
    if ( v6 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (result - *(_QWORD *)a1) >> 5;
    v9 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v8 + v9;
      if ( v8 + v9 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x20uLL);
    v12 = v11;
    v15 = v11;
    try
    {
      v13 = &v11[32 * v6];
      if ( v13 )
      {
        *(_DWORD *)v13 = *(_DWORD *)a2;
        *((_QWORD *)v13 + 1) = 0LL;
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = 0LL;
        *((_QWORD *)v13 + 1) = *(_QWORD *)(a2 + 8);
        *((_QWORD *)v13 + 2) = *(_QWORD *)(a2 + 16);
        *((_QWORD *)v13 + 3) = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 24) = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<unsigned long,std::vector<ValueTypePair>> *,std::pair<unsigned long,std::vector<ValueTypePair>> *,std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v11);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        v14,
        (__int64 *)&v15[32 * v6]);
      std::_Deallocate(v15, v10, 0x20uLL);
      throw;
    }
    return std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
    {
      *(_DWORD *)v5 = *(_DWORD *)a2;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 16);
      result = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(v5 + 24) = result;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
    *(_QWORD *)(a1 + 8) += 32LL;
  }
  return result;
}
