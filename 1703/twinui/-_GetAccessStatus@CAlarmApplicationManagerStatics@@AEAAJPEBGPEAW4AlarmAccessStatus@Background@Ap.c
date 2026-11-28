/*
 * XREFs of ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802F9FD4
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802F9490 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802F9E2C (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802FA4A4 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x1802FA634 (-IsAOAC@@YA_NXZ.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802FA6A4 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        const wchar_t *pszAppId,
        Windows::ApplicationModel::Background::AlarmAccessStatus *pState)
{
  int v5; // ebx
  CAlarmApplicationManagerStatics *fConsentShown; // [rsp+50h] [rbp+8h] BYREF
  unsigned int uiOrder; // [rsp+60h] [rbp+18h] BYREF
  int fNCB; // [rsp+68h] [rbp+20h] BYREF

  fConsentShown = this;
  *pState = AlarmAccessStatus_Unspecified;
  v5 = CAlarmApplicationManagerStatics::_CheckAlarmCapable(this, pszAppId);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(pszAppId, LSAC_ALARM, (int *)&fConsentShown, &fNCB, &uiOrder);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)fConsentShown )
      {
        *pState = 2 - IsAOAC();
      }
      else
      {
        v5 = LockScreenConsentAlreadyShown(pszAppId, 1, (int *)&fConsentShown);
        if ( v5 >= 0 && (_DWORD)fConsentShown )
          *pState = AlarmAccessStatus_Denied;
      }
    }
  }
  return (unsigned int)v5;
}
