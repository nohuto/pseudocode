/*
 * XREFs of ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AX_N@Z@1@@Z @ 0x1800597E4
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18003EE48 (-RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6.c)
 *     ?RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x1800405E4 (-RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x1800598E4 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ??$_Uninitialized_copy_al_unchecked1@PEAV?$function@$$A6AXK@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18005994C (--$_Uninitialized_copy_al_unchecked1@PEAV-$function@$$A6AXK@Z@std@@PEAV12@V-$allocator@V-$functi.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180059988 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::function<void (bool)>>::emplace_back<std::function<void (bool)> const &>(
        _QWORD *a1,
        __int64 a2,
        bool a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  char *v12; // r14
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-48h]
  char *v16; // [rsp+90h] [rbp+18h]

  result = a1[2];
  v5 = a1[1];
  if ( result == v5 )
  {
    v6 = (v5 - *a1) >> 6;
    v15 = v6;
    if ( v6 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (result - *a1) >> 6;
    v9 = v8 >> 1;
    if ( v8 > 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v6 + 1;
    }
    else
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x40uLL, a3);
    v12 = v11;
    v16 = v11;
    try
    {
      v13 = &v11[64 * v6];
      if ( v13 )
        std::function<void (bool)>::function<void (bool)>(v13);
      std::_Uninitialized_copy_al_unchecked1<std::function<void (unsigned long)> *,std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<std::function<void (unsigned long)>>>::destroy<std::function<void (unsigned long)>>(
        v14,
        &v16[64 * v15]);
      std::_Deallocate(v16, v10, 0x40uLL);
      throw;
    }
    return std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
      result = std::function<void (bool)>::function<void (bool)>(v5);
    a1[1] += 64LL;
  }
  return result;
}
