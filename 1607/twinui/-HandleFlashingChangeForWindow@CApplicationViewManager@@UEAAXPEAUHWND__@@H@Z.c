/*
 * XREFs of ?HandleFlashingChangeForWindow@CApplicationViewManager@@UEAAXPEAUHWND__@@H@Z @ 0x18005FF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@AEAAJV_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@H@Z @ 0x18005FD74 (--$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@A.c)
 */

void __fastcall CApplicationViewManager::HandleFlashingChangeForWindow(CApplicationViewManager *this, HWND a2, int a3)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v3 = a2;
  *((_QWORD *)&v3 + 1) = (char *)this - 128;
  CApplicationViewManager::_HandleFlashingChange<_lambda_d2283a63d6b85274b5dfb750ad5a931e_>(
    (__int64)this - 128,
    &v3,
    a3);
}
