/*
 * XREFs of ??$_Uninit_move@PEAV?$function@$$A6AXK@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@V12@@std@@YAPEAV?$function@$$A6AXK@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004C8BC
 * Callers:
 *     ?_Reallocate@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C830 (-_Reallocate@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<std::function<void (unsigned long)> *,std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>,std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD v11[9]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11[4] = -2LL;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 56) = 0LL;
        v9 = *(_QWORD *)(a1 + 56);
        if ( v9 )
        {
          if ( v9 == a1 )
          {
            *(_QWORD *)(v3 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v3);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a1, v10);
          }
          else
          {
            *(_QWORD *)(v3 + 56) = v9;
            *(_QWORD *)(a1 + 56) = 0LL;
          }
        }
      }
      v3 += 64LL;
      v12 = v3;
      a1 += 64LL;
    }
  }
  catch ( ... )
  {
    v8 = v11;
    for ( i = a3; i != v12; i += 64LL )
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(i, (__int64)v8);
    throw;
  }
  return v3;
}
