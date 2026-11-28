/*
 * XREFs of _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18056CA3C
 * Callers:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUIController@@AEAAJAEBV_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@Z @ 0x18056C698 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUICo.c)
 *     ?Run@?$CTaskWrapper@V_lambda_3cb148e6719333d37a4a51e10d74e672_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D2F0 (-Run@-$CTaskWrapper@V_lambda_3cb148e6719333d37a4a51e10d74e672_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E548 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 100LL);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      *(_DWORD *)a1,
      v3);
  }
  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 100) )
  {
    *(_BYTE *)(result + 96) = 1;
    return CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
  }
  return result;
}
