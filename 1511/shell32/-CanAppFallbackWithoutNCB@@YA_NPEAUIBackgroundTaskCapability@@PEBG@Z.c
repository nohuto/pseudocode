/*
 * XREFs of ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x18052F4F0
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18052ED98 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CanAppFallbackWithoutNCB(struct IBackgroundTaskCapability *a1, const unsigned __int16 *a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const unsigned __int16 *, __int64, int *))(*(_QWORD *)a1 + 40LL))(
         a1,
         0LL,
         a2,
         4294967293LL,
         &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 != 0;
  return v3;
}
