/*
 * XREFs of ?_Reserve@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C7BC
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18000A780 (-RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004C830 (-_Reallocate@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std.c)
 */

__int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 6;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 6;
    if ( v3 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 6;
    if ( 0x3FFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<std::function<void (unsigned long)>>::_Reallocate(a1, v6);
  }
  return result;
}
