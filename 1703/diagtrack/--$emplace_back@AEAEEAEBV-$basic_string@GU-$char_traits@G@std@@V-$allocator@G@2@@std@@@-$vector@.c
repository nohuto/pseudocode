/*
 * XREFs of ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801118D4
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180111550 (--$_Uninitialized_move_al_unchecked1@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V-$all.c)
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x1801127E4 (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::emplace_back<unsigned char &,unsigned char,std::wstring const &>(
        __int64 *a1,
        char *a2,
        char *a3,
        const void **a4)
{
  const void **result; // rax
  __int64 v8; // rcx
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  __int64 v16; // r14
  char *v17; // rdx
  char v18; // cl
  char *v19; // [rsp+30h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = (const void **)&retaddr;
  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v11 = (v9 - *a1) / 40;
    if ( v11 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v12 = (v8 - *a1) / 40;
    v13 = v12 >> 1;
    if ( v12 <= 0x666666666666666LL - (v12 >> 1) )
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 + 1 )
        v14 = v11 + 1;
    }
    else
    {
      v14 = v11 + 1;
    }
    v15 = (char *)std::_Allocate(v14, 0x28uLL);
    v16 = (__int64)v15;
    v19 = v15;
    try
    {
      v17 = &v15[40 * v11];
      if ( v17 )
      {
        v18 = *a3;
        *v17 = *a2;
        v17[1] = v18;
        std::wstring::wstring((const void **)v17 + 1, a4);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v19[32 * v11 + 8 + 8 * v11]);
      std::_Deallocate(v19, v14, 0x28uLL);
      throw;
    }
    return (const void **)std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(a1, v16, v11 + 1, v14);
  }
  else
  {
    if ( v9 )
    {
      v10 = *a3;
      *(_BYTE *)v9 = *a2;
      *(_BYTE *)(v9 + 1) = v10;
      result = std::wstring::wstring((const void **)(v9 + 8), a4);
    }
    a1[1] += 40LL;
  }
  return result;
}
