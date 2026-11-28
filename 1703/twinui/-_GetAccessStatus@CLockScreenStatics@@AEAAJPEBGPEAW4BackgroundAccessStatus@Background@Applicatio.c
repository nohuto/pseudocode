/*
 * XREFs of ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FC874
 * Callers:
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FBDC0 (-GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationMode.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FBE10 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802FA4A4 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802FA6A4 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802FC6CC (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::_GetAccessStatus(
        CLockScreenStatics *this,
        const wchar_t *pszAppId,
        Windows::ApplicationModel::Background::BackgroundAccessStatus *pState)
{
  int v5; // r9d
  int v6; // eax
  CLockScreenStatics *fConsentShown; // [rsp+40h] [rbp+8h] BYREF
  int fNCB; // [rsp+50h] [rbp+18h] BYREF
  unsigned int uiOrder; // [rsp+58h] [rbp+20h] BYREF

  fConsentShown = this;
  *pState = BackgroundAccessStatus_Unspecified;
  v5 = CLockScreenStatics::_CheckLockScreenCapable(this, pszAppId);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(pszAppId, LSAC_BADGE, (int *)&fConsentShown, &fNCB, &uiOrder);
    if ( v5 >= 0 )
    {
      v6 = (int)fConsentShown;
      if ( !(_DWORD)fConsentShown )
      {
        v5 = AppOnLockScreen(pszAppId, LSAC_TILE, (int *)&fConsentShown, &fNCB, &uiOrder);
        v6 = (int)fConsentShown;
      }
      if ( v5 >= 0 )
      {
        if ( v6 )
        {
          *pState = 2 - (fNCB != 0);
        }
        else
        {
          v5 = LockScreenConsentAlreadyShown(pszAppId, 0, (unsigned int *)&fConsentShown);
          if ( v5 >= 0 && (_DWORD)fConsentShown )
            *pState = BackgroundAccessStatus_Denied;
        }
      }
    }
  }
  return (unsigned int)v5;
}
