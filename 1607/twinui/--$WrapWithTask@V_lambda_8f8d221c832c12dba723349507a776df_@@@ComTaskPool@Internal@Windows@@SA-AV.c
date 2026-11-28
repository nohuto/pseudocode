/*
 * XREFs of ??$WrapWithTask@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_8f8d221c832c12dba723349507a776df_@@@Z @ 0x1801965C4
 * Callers:
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1801964B8 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@V_lambda_8f8d221c832c12dba723349507a776df_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_8f8d221c832c12dba723349507a776df_@@@Z @ 0x180196600 (--$Make@V-$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_8f8d221c832c12dba723349507a776df_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f8d221c832c12dba723349507a776df_>,_lambda_8f8d221c832c12dba723349507a776df_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
