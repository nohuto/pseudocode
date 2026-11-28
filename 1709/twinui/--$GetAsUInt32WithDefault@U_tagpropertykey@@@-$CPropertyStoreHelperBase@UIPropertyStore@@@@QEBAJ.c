/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180015AD0
 * Callers:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18001580C (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180495F70 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180015A50 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        unsigned int defaultValue,
        unsigned int *value)
{
  unsigned int pid; // eax
  __int64 result; // rax
  _tagpropertykey v8; // [rsp+20h] [rbp-28h] BYREF

  pid = key->pid;
  v8.fmtid = key->fmtid;
  v8.pid = pid;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(this, &v8, value);
  if ( (_DWORD)result == -2147023728 )
  {
    *value = defaultValue;
    return 0LL;
  }
  return result;
}
