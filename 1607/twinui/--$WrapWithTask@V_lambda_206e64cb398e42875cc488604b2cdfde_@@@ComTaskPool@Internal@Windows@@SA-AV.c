/*
 * XREFs of ??$WrapWithTask@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_206e64cb398e42875cc488604b2cdfde_@@@Z @ 0x18041C448
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_206e64cb398e42875cc488604b2cdfde_@@@Z @ 0x18041C330 (--$Make@V-$CTaskWrapper@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_206e64cb398e42875cc488604b2cdfde_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_206e64cb398e42875cc488604b2cdfde_>,_lambda_206e64cb398e42875cc488604b2cdfde_>(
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
