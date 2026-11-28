/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18056D060
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUIController@@AEAAJAEBV_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@Z @ 0x18056C698 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUICo.c)
 */

__int64 __fastcall CPrivacyUIController::OnDesktopVisibilityChanged(
        CPrivacyUIController *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  unsigned int v5; // ecx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, a3);
  }
  v5 = 0;
  if ( a3 )
  {
    _InterlockedExchange((volatile __int32 *)this + 22, 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)this + 22, 0) == 1 )
  {
    LODWORD(v7) = 0;
    *((_QWORD *)&v7 + 1) = (char *)this - 16;
    return (unsigned int)CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater<_lambda_5a66f8eda05b39a956bcb5600327cf0f_>(
                           (__int64)this - 16,
                           &v7);
  }
  return v5;
}
