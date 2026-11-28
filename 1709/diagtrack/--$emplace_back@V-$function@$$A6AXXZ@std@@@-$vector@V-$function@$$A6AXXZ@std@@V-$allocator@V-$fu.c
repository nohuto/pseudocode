/*
 * XREFs of ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXXZ@1@@Z @ 0x180073E68
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077BFC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AXXZ@std@@PEAV12@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006E8E8 (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AXXZ@std@@PEAV12@V-$allocator@V-$function.c)
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x18006FADC (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18007858C (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // [rsp+30h] [rbp-48h]
  char *v15; // [rsp+90h] [rbp+18h]

  result = a1[2];
  v5 = a1[1];
  if ( result == v5 )
  {
    v6 = (v5 - *a1) >> 6;
    v14 = v6;
    if ( v6 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (result - *a1) >> 6;
    v9 = v8 >> 1;
    if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x40uLL, 1);
    v12 = (__int64)v11;
    v15 = v11;
    try
    {
      v13 = (__int64)&v11[64 * v6];
      if ( v13 )
        std::function<void (unsigned long)>::function<void (unsigned long)>(v13, a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (void)> *,std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v15[64 * v14]);
      std::_Deallocate(v15, v10, 0x40uLL);
      throw;
    }
    return std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
      result = std::function<void (unsigned long)>::function<void (unsigned long)>(v5, a2);
    a1[1] += 64LL;
  }
  return result;
}
