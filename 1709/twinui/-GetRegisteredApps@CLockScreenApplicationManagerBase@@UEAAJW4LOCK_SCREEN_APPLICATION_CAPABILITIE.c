/*
 * XREFs of ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180491DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180496E54 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::GetRegisteredApps(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        int fGetParentAppIdIfExists,
        wchar_t ***prgpszAppIds,
        wchar_t ***prgpszPackageFullNames,
        unsigned int *pcAppIds)
{
  return GetRegisteredLockscreenApps(
           type,
           pszUserSid,
           fGetParentAppIdIfExists != 0,
           prgpszAppIds,
           prgpszPackageFullNames,
           pcAppIds);
}
