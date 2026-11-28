/*
 * XREFs of ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801844B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z @ 0x18017E57C (--$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z.c)
 *     ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x18017E6C0 (--$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::get_IsEnabled(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        unsigned __int8 *a2)
{
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 1;
  v4 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v5,
    &v4);
  if ( v5 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[27]>();
    *a2 = 0;
  }
  if ( *a2 && (int)IsManagementRegistrationAllowed(&v4) >= 0 && !v4 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>();
    *a2 = 0;
  }
  return 0LL;
}
