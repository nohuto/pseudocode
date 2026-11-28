/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18006CDAC
 * Callers:
 *     ?LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037914 (-LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18006CD1C (-_Change_array@-$vector@V-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_d.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006CEA4 (--$_Uninitialized_move_al_unchecked1@PEAV-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microso.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rax
  __int64 v11; // r15
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, __int64); // rdx
  char *v16; // [rsp+80h] [rbp+18h]

  result = a1[2];
  v5 = (__int64 *)a1[1];
  if ( (__int64 *)result == v5 )
  {
    v6 = ((__int64)v5 - *a1) >> 3;
    if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = (result - *a1) >> 3;
    v8 = v7 >> 1;
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v6 + 1;
    }
    else
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 8uLL);
    v11 = (__int64)v10;
    v16 = v10;
    try
    {
      v12 = (__int64 *)&v10[8 * v6];
      if ( v12 )
      {
        v13 = *a2;
        *a2 = 0LL;
        *v12 = v13;
      }
      std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent> *,std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      v15 = *(__int64 (__fastcall ****)(_QWORD, __int64))&v16[8 * v6];
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v14, v15);
      std::_Deallocate(v16, v9, 8uLL);
      throw;
    }
    return std::vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>::_Change_array(
             (__int64)a1,
             v11,
             v6 + 1,
             v9);
  }
  else
  {
    if ( v5 )
    {
      result = *a2;
      *a2 = 0LL;
      *v5 = result;
    }
    a1[1] += 8LL;
  }
  return result;
}
