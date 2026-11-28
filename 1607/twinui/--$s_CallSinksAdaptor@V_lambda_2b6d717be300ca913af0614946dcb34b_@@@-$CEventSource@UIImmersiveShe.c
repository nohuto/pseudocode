/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_2b6d717be300ca913af0614946dcb34b_@@@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@CAXPEAUIImmersiveShellHookNotificationInternal@@PEBV_lambda_2b6d717be300ca913af0614946dcb34b_@@@Z @ 0x1804FCCE4
 * Callers:
 *     ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x1804FCEC0 (-Unregister@CImmersiveShellHookService@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveShellHookNotificationInternal>::s_CallSinksAdaptor<_lambda_2b6d717be300ca913af0614946dcb34b_>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = *a2;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  *v2 |= result;
  return result;
}
