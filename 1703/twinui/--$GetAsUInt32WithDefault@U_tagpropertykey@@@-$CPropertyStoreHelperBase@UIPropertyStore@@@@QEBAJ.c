/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180043910
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180043780 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802E8E50 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CC804 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        unsigned int defaultValue,
        unsigned int *value)
{
  unsigned int v4; // edi
  unsigned int pid; // eax
  IPropertyStore *pStore; // rcx
  HRESULT v9; // ebx
  _GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  fmtid = key->fmtid;
  propvarIn.vt = 0;
  pid = key->pid;
  *value = 0;
  pStore = this->_pStore;
  v12 = pid;
  v9 = pStore->GetValue(pStore, (const _tagpropertykey *)&fmtid, &propvarIn);
  if ( v9 >= 0 && !propvarIn.vt )
    v9 = -2147023728;
  if ( v9 >= 0 )
  {
    *value = 0;
    if ( propvarIn.vt )
      v9 = PropVariantToUInt32(&propvarIn, value);
    else
      v9 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  if ( v9 == -2147023728 )
    *value = defaultValue;
  else
    return (unsigned int)v9;
  return v4;
}
