/*
 * XREFs of ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18004AE70
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18000A780 (-RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6.c)
 *     ?RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x18000AEB4 (-RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (bool)>::function<void (bool)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
