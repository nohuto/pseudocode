/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x18056D100
 * Callers:
 *     <none>
 * Callees:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUIController@@AEAAJAEBV_lambda_2fe304584609c71555f1b7839da94f63_@@@Z @ 0x18056C5EC (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUICo.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater<_lambda_2fe304584609c71555f1b7839da94f63_>(
           (__int64)this - 8,
           &v3);
}
