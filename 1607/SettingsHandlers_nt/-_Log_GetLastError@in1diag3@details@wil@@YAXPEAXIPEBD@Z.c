/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CCE0
 * Callers:
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180056F90 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BD80C (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C0D40 (-LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC (-IsUiLanguageRtl@@YA_NXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x18027B150 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180052368 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 2);
}
