/*
 * XREFs of ?_Destroy@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAXPEAV?$function@$$A6AXK@Z@2@0@Z @ 0x18004AC94
 * Callers:
 *     ?_Reallocate@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004AD40 (-_Reallocate@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@s.c)
 *     ?_Reallocate@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C830 (-_Reallocate@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std.c)
 *     ??1?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x180093B28 (--1-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ.c)
 *     ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094090 (--1CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180099A1C (-ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v4);
      v4 += 64LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
