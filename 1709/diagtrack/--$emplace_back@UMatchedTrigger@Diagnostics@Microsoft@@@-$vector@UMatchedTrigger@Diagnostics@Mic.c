/*
 * XREFs of ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUMatchedTrigger@Diagnostics@Microsoft@@@Z @ 0x1800D1180
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D09F8 (--$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V-$allocat.c)
 *     ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x1800D1EC8 (-_Change_array@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diag.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::emplace_back<Microsoft::Diagnostics::MatchedTrigger>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  char *v11; // rax
  char *v12; // r15
  char *v13; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (unsigned __int128)((v5 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v7 = ((unsigned __int64)v6 >> 63) + (v6 >> 2);
    if ( v7 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v8 = (v4 - *a1) / 24;
    v9 = v8 >> 1;
    if ( v8 <= 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x18uLL, 1);
    v12 = v11;
    v15 = v11;
    try
    {
      v13 = &v11[24 * v7];
      if ( v13 )
      {
        *(_QWORD *)v13 = *(_QWORD *)a2;
        *((_QWORD *)v13 + 1) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)a2 = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        v13[16] = *(_BYTE *)(a2 + 16);
        *((_DWORD *)v13 + 5) = *(_DWORD *)(a2 + 20);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        *a1,
        a1[1],
        (__int64)v11);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[24 * v7 + 8];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v10, 0x18uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(a1, v12, v7 + 1, v10);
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
      *(_DWORD *)(v5 + 20) = *(_DWORD *)(a2 + 20);
    }
    a1[1] += 24LL;
  }
}
