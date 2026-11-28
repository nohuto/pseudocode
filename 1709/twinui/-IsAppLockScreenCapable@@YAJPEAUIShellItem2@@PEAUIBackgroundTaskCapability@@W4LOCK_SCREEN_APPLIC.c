/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804960C8
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BAABC (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802BAE00 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180493918 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804960C8 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180495EC4 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804960C8 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall IsAppLockScreenCapable(
        IShellItem2 *psi2App,
        IBackgroundTaskCapability *pBTC,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        int *pfCapable)
{
  char v4; // si
  int _a2; // ebx
  wchar_t *v7; // rcx
  int *v8; // rdi
  TILE_FLAGS flags; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *pszAppUserModelId; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *pszAppId; // [rsp+70h] [rbp+20h] BYREF
  IBackgroundTaskCapability *v14; // [rsp+78h] [rbp+28h]
  int *v15; // [rsp+88h] [rbp+38h]

  v15 = pfCapable;
  v14 = pBTC;
  *pfCapable = 0;
  v4 = lsac;
  _a2 = psi2App->GetUInt32(psi2App, &PKEY_Tile_Flags, (unsigned int *)&flags);
  if ( _a2 >= 0 )
  {
    if ( (v4 & 0x10) != 0 )
    {
      _a2 = IsAppLockScreenCapable(psi2App, v14, LSAC_BADGE, (int *)&pszAppId);
      if ( _a2 >= 0 )
      {
        if ( (_DWORD)pszAppId )
        {
          _a2 = psi2App->GetString(psi2App, &PKEY_AppUserModel_PackageFamilyName, &pszPackageFamilyName);
          if ( _a2 >= 0 )
          {
            if ( psi2App->GetString(psi2App, &PKEY_AppUserModel_ParentID, &pszAppUserModelId) >= 0
              || (_a2 = psi2App->GetString(psi2App, &PKEY_AppUserModel_ID, &pszAppUserModelId), _a2 >= 0) )
            {
              _a2 = IsAppAlarmCapable(pszPackageFamilyName, pszAppUserModelId, v15);
              CoTaskMemFree_0(pszAppUserModelId);
            }
            v7 = pszPackageFamilyName;
LABEL_19:
            CoTaskMemFree_0(v7);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (v4 & 1)) | (4 * (v4 & 2))) & (unsigned __int8)flags) != 0 )
    {
      if ( psi2App->GetString(psi2App, &PKEY_AppUserModel_ParentID, &pszAppId) >= 0
        || (_a2 = psi2App->GetString(psi2App, &PKEY_AppUserModel_ID, &pszAppId), _a2 >= 0) )
      {
        v8 = v15;
        _a2 = v14->CheckBackgroundCapabilityForApplication(
                v14,
                0LL,
                pszAppId,
                BTC_STARTUP|BTC_MEDIA_PROCESSING|BTC_DEVICE_CONNECTION_CHANGE|BTC_BLUETOOTH|BTC_IOT|BTC_CHAT_NOTIFICATION|BTC_LOCATION|BTC_PUSH_NOTIFICATION|BTC_TIMER|BTC_SYSTEM_EVENT|BTC_REALTIME_COMMUNICATION,
                v15);
        if ( _a2 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAu,
              WPP_ee9e363e44683b36ce1db16b74f47885_Traceguids,
              pszAppId,
              _a2);
          *v8 = 0;
        }
        v7 = pszAppId;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)_a2;
}
