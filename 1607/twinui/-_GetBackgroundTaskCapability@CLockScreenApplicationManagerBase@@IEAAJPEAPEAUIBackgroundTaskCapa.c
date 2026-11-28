/*
 * XREFs of ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x1805943B4
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18059478C (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180595720 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
        LPVOID *this,
        struct IBackgroundTaskCapability **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = this + 5;
  if ( this[5] )
    result = 0;
  else
    result = CoCreateInstance_0(
               &CLSID_BackgroundTaskCapability,
               0LL,
               1u,
               &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               this + 5);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IBackgroundTaskCapability **))*v2)(
             *v2,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             a2);
  return result;
}
