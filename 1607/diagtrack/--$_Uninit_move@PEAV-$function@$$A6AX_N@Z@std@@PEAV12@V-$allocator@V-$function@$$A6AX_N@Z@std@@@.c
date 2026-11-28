/*
 * XREFs of ??$_Uninit_move@PEAV?$function@$$A6AX_N@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@V12@@std@@YAPEAV?$function@$$A6AX_N@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004ADE4
 * Callers:
 *     ?_Reallocate@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004AD40 (-_Reallocate@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@s.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<std::function<void (bool)> *,std::function<void (bool)> *,std::allocator<std::function<void (bool)>>,std::function<void (bool)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 v9; // [rsp+60h] [rbp+18h]

  v9 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 56) = 0LL;
        v7 = *(_QWORD *)(a1 + 56);
        if ( v7 )
        {
          if ( v7 == a1 )
          {
            *(_QWORD *)(v3 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, v3);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a1);
          }
          else
          {
            *(_QWORD *)(v3 + 56) = v7;
            *(_QWORD *)(a1 + 56) = 0LL;
          }
        }
      }
      v3 += 64LL;
      v9 = v3;
      a1 += 64LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i += 64LL )
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(i);
    throw;
  }
  return v3;
}
