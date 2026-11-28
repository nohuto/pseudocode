/*
 * XREFs of ?_Reserve@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004ACCC
 * Callers:
 *     ?RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x18000AEB4 (-RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004AD40 (-_Reallocate@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@s.c)
 */

__int64 __fastcall std::vector<std::function<void (bool)>>::_Reserve(_QWORD *a1)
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
    return std::vector<std::function<void (bool)>>::_Reallocate(a1, v6);
  }
  return result;
}
