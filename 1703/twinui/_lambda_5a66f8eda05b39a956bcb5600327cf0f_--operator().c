/*
 * XREFs of _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x1804A0DCC
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___ @ 0x1804A0A5C (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___::Run @ 0x1804A15E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___--Run.c)
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A286C (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 */

int __fastcall lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      *(_DWORD *)a1,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 100LL));
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v2 + 100) )
  {
    *(_BYTE *)(v2 + 96) = 1;
    LODWORD(v2) = CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
  }
  return v2;
}
