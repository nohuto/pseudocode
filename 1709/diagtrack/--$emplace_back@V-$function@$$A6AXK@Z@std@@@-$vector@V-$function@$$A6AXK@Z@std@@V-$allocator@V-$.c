/*
 * XREFs of ??$emplace_back@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@1@@Z @ 0x18006F730
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FCE4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AXXZ@std@@PEAV12@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006E8E8 (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AXXZ@std@@PEAV12@V-$allocator@V-$function.c)
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x18006FADC (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x180072FB4 (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18007858C (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<std::function<void (unsigned long)>>::emplace_back<std::function<void (unsigned long)>>(
        __int64 *a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  char *v9; // rax
  __int64 v10; // rsi
  char *v11; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v13; // [rsp+90h] [rbp+18h]
  __int64 v14; // [rsp+98h] [rbp+20h]

  result = &retaddr;
  v5 = a1[1];
  if ( a1[2] == v5 )
  {
    v6 = (v5 - *a1) >> 6;
    v14 = v6;
    if ( v6 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v6 + 1);
    v9 = (char *)std::_Allocate(v8, 0x40uLL, 1);
    v10 = (__int64)v9;
    v13 = v9;
    try
    {
      v11 = &v9[64 * v6];
      if ( v11 )
        std::function<void (unsigned long)>::function<void (unsigned long)>(v11, a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (void)> *,std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        *a1,
        a1[1],
        v10);
    }
    catch ( ... )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v13[64 * v14]);
      std::_Deallocate(v13, v8, 0x40uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v10, v7, v8);
  }
  else
  {
    if ( v5 )
      result = (_UNKNOWN **)std::function<void (unsigned long)>::function<void (unsigned long)>(v5, a2);
    a1[1] += 64LL;
  }
  return result;
}
