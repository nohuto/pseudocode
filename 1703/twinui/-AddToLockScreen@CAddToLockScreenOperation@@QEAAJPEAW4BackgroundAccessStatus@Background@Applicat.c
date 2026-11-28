/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA2C0
 * Callers:
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x1802FB750 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802FA4A4 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802FA6A4 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802FA8E4 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802FAB10 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x1802FABA4 (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x1802FAC2C (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802FAD98 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802FAF64 (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802FCC78 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1804CCC7C (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        Windows::ApplicationModel::Background::BackgroundAccessStatus *pState)
{
  int DisplayName; // edi
  const wchar_t *v5; // rdx
  CAddToLockScreenOperation *v6; // rcx
  CAddToLockScreenOperation *v7; // rcx
  Windows::ApplicationModel::Background::BackgroundAccessStatus state; // eax
  unsigned int uiOrder; // [rsp+40h] [rbp-18h] BYREF
  int fDismissed; // [rsp+44h] [rbp-14h] BYREF
  wchar_t *pszAppName; // [rsp+48h] [rbp-10h] BYREF
  int fSuccess; // [rsp+80h] [rbp+28h] BYREF
  int fFull; // [rsp+88h] [rbp+30h] BYREF
  int fNCB; // [rsp+90h] [rbp+38h] BYREF
  int fAdd; // [rsp+98h] [rbp+40h] BYREF

  *pState = BackgroundAccessStatus_Unspecified;
  DisplayName = AppOnLockScreen(this->_pszAppUserModelId, LSAC_BADGE, &fSuccess, &fNCB, &uiOrder);
  if ( DisplayName >= 0 )
  {
    if ( fSuccess )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddReturnedCachedValue);
      v5 = (const wchar_t *)(unsigned int)fNCB;
      this->_state = 2 - (fNCB != 0);
      if ( !(_DWORD)v5 && IsNCBAvailableForApp(this->_pszAppUserModelId, v5) )
      {
        DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v6, this->_pszAppUserModelId, &fSuccess);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        if ( fSuccess )
          this->_state = BackgroundAccessStatus_AllowedWithAlwaysOnRealTimeConnectivity;
      }
    }
    else
    {
      DisplayName = LockScreenConsentAlreadyShown(this->_pszAppUserModelId, 0, &fFull);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( fFull )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddReturnedCachedValue);
        this->_state = BackgroundAccessStatus_Denied;
      }
      else
      {
        DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &fFull);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v7, this->_pszAppUserModelId, &pszAppName);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = ShowAddToLockScreenDialog(this->_hwnd, pszAppName, 0LL, fFull, 0, 0, &fAdd, &fDismissed);
        if ( DisplayName >= 0 )
        {
          if ( fAdd )
          {
            DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, fFull);
          }
          else
          {
            if ( AppOnLockScreen(this->_pszAppUserModelId, LSAC_BADGE, &fSuccess, &fNCB, &uiOrder) >= 0 && fSuccess )
              CAddToLockScreenOperation::_RemoveFromLockScreen(this);
            this->_state = fDismissed == 0 ? BackgroundAccessStatus_Denied : BackgroundAccessStatus_Unspecified;
          }
        }
        CoTaskMemFree(pszAppName);
      }
    }
    if ( DisplayName >= 0 )
    {
      state = this->_state;
      if ( state )
      {
        *pState = state;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
      }
    }
  }
  return (unsigned int)DisplayName;
}
