/*
 * XREFs of ??$WrapWithTask@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Z @ 0x180453190
 * Callers:
 *     ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x180453850 (-ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Z @ 0x180453008 (--$Make@V-$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5fcf5b21a0fdf18632378617e1676823_>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fcf5b21a0fdf18632378617e1676823_>,_lambda_5fcf5b21a0fdf18632378617e1676823_>(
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
