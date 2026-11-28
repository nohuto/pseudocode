/*
 * XREFs of ??$WrapWithTask@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_60151e0e22aa9637d69739deff9d4140_@@@Z @ 0x1801F4C10
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@Z @ 0x1801F4C5C (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Windows@@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_60151e0e22aa9637d69739deff9d4140_@@@Z @ 0x1801F4038 (--$Make@V-$CTaskWrapper@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_60151e0e22aa9637d69739deff9d4140_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_60151e0e22aa9637d69739deff9d4140_>,_lambda_60151e0e22aa9637d69739deff9d4140_>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
