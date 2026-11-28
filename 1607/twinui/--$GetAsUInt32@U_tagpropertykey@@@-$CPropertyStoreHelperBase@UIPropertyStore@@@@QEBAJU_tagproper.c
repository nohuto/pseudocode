/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18015BA2C
 * Callers:
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x18015A8FC (-s_GetSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplic.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18015BAC8 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x180348CD0 (-GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x180402D38 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180485CB0 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        ULONG *a3)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  VARTYPE vt; // ax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = *a1;
  v8 = *a2;
  propvarIn.vt = 0;
  v9 = *((_DWORD *)a2 + 4);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 40LL))(v4, &v8, &propvarIn);
  vt = propvarIn.vt;
  if ( v5 >= 0 )
  {
    if ( !propvarIn.vt )
      v5 = -2147023728;
    if ( v5 >= 0 )
    {
      *a3 = 0;
      if ( vt )
        v5 = PropVariantToUInt32(&propvarIn, a3);
      else
        v5 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
