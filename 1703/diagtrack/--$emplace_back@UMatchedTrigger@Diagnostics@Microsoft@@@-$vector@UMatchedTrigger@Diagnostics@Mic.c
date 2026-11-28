/*
 * XREFs of ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUMatchedTrigger@Diagnostics@Microsoft@@@Z @ 0x180111AE4
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801114D0 (--$_Uninitialized_move_al_unchecked1@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V-$alloca.c)
 *     ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x180112734 (-_Change_array@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diag.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::emplace_back<Microsoft::Diagnostics::MatchedTrigger>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  char *v10; // rax
  char *v11; // r15
  char *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 24;
    if ( v6 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 24;
    v8 = v7 >> 1;
    if ( v7 <= 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 0x18uLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = &v10[24 * v6];
      if ( v12 )
      {
        *(_QWORD *)v12 = *(_QWORD *)a2;
        *((_QWORD *)v12 + 1) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)a2 = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        v12[16] = *(_BYTE *)(a2 + 16);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      v13 = *(std::_Ref_count_base **)&v14[24 * v6 + 8];
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      std::_Deallocate(v14, v9, 0x18uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    if ( v5 )
    {
      *(_QWORD *)v5 = *(_QWORD *)a2;
      *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_BYTE *)(v5 + 16) = *(_BYTE *)(a2 + 16);
    }
    a1[1] += 24LL;
  }
}
