/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180530878
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18052ED98 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052FE0C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x18052FBF8 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

char __fastcall IsAppNCBCapable(struct IBackgroundTaskCapability *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rdi
  char v5; // bp
  int v7; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  GetParentAppId(a2, 0LL, (unsigned __int16 **)&pv);
  v4 = (const unsigned __int16 *)pv;
  v5 = 0;
  if ( !pv )
    v4 = a2;
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const unsigned __int16 *, __int64, int *))(*(_QWORD *)a1 + 40LL))(
         a1,
         0LL,
         v4,
         2LL,
         &v7) >= 0
    && v7 )
  {
    v5 = 1;
  }
  CoTaskMemFree(pv);
  return v5;
}
