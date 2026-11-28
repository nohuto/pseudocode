/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x1804C8980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x1804CA2BC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x1804CA410 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804CB854 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId)
{
  CLockScreenApplicationManagerBase_vtbl *v2; // rax
  int v5; // esi
  bool v6; // bl
  wchar_t **rgpszTileAppIds[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cBadgeAppIds; // [rsp+88h] [rbp+38h] BYREF
  unsigned int cTileAppIds; // [rsp+90h] [rbp+40h] BYREF
  wchar_t **rgpszBadgeAppIds; // [rsp+98h] [rbp+48h] BYREF

  v2 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILockScreenApplicationManager,Microsoft::WRL::Details::InterfaceList<ILockScreenApplicationUtil,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>::ILockScreenApplicationManager::IUnknown::__vftable;
  v5 = 1;
  if ( pszAppId )
  {
    if ( v2->IsAppRegistered(this, LSAC_BADGE, 0LL, pszAppId, &cBadgeAppIds) >= 0 )
    {
      v5 = 0;
      v6 = this->IsAppRegistered(this, LSAC_TILE, 0LL, pszAppId, &cTileAppIds) >= 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, LSAC_BADGE, pszAppId, cBadgeAppIds, 1);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, LSAC_BADGE, pszAppId, cBadgeAppIds, 0);
      if ( v6 )
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, LSAC_TILE, pszAppId, cTileAppIds, 0);
    }
  }
  else
  {
    v5 = v2->GetRegisteredApps(this, LSAC_BADGE, 0LL, 0, &rgpszBadgeAppIds, 0LL, &cBadgeAppIds);
    if ( v5 >= 0 )
    {
      v5 = this->GetRegisteredApps(this, LSAC_TILE, 0LL, 0, rgpszTileAppIds, 0LL, &cTileAppIds);
      if ( v5 >= 0 )
      {
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
          this,
          LSAC_BADGE,
          (const wchar_t **)rgpszBadgeAppIds,
          cBadgeAppIds,
          1);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
          this,
          LSAC_BADGE,
          (const wchar_t **)rgpszBadgeAppIds,
          cBadgeAppIds,
          0);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
          this,
          LSAC_TILE,
          (const wchar_t **)rgpszTileAppIds[0],
          cTileAppIds,
          0);
        FreeRegisteredAppsList(rgpszTileAppIds, cTileAppIds);
      }
      FreeRegisteredAppsList(&rgpszBadgeAppIds, cBadgeAppIds);
    }
  }
  return (unsigned int)v5;
}
