/*
 * XREFs of ??$WrapWithTask@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@Z @ 0x18041E2F8
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041E730 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@Z @ 0x18041E230 (--$Make@V-$CTaskWrapper@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_750f124b604ae55fb2cffcbccc93b8a4_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_750f124b604ae55fb2cffcbccc93b8a4_>,_lambda_750f124b604ae55fb2cffcbccc93b8a4_>(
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
