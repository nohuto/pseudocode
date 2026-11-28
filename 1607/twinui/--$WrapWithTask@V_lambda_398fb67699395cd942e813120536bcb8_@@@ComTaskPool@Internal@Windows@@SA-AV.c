/*
 * XREFs of ??$WrapWithTask@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A64E4
 * Callers:
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6380 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@V_lambda_398fb67699395cd942e813120536bcb8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A6520 (--$Make@V-$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_398fb67699395cd942e813120536bcb8_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_398fb67699395cd942e813120536bcb8_>,_lambda_398fb67699395cd942e813120536bcb8_>(&v6);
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
