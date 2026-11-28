/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AXXZ@std@@PEAV12@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006E8E8
 * Callers:
 *     ??$emplace_back@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AXK@Z@1@@Z @ 0x18006F3E4 (--$emplace_back@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@.c)
 *     ??$emplace_back@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@1@@Z @ 0x18006F730 (--$emplace_back@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$.c)
 *     ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXXZ@1@@Z @ 0x180073E68 (--$emplace_back@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$fu.c)
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1800A1DC8 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy_al_unchecked<std::function<void (void)> *,std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        std::function<void (void)>::function<void (void)>(v3, a1);
      v3 += 64LL;
      v7 = v3;
      a1 += 64LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>,std::function<void (unsigned long)> *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
