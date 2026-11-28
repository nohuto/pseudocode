/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180015A50
 * Callers:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180015AD0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x18022F980 (-GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802C9F04 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x18036A4AC (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048A4B8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        unsigned int *value)
{
  IPropertyStore *pStore; // rcx
  HRESULT v5; // ebx
  unsigned __int16 vt; // ax
  _GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  unsigned int pid; // [rsp+30h] [rbp-38h]
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF

  *value = 0;
  pStore = this->_pStore;
  fmtid = key->fmtid;
  propvar.vt = 0;
  pid = key->pid;
  v5 = pStore->GetValue(pStore, (const _tagpropertykey *)&fmtid, &propvar);
  vt = propvar.vt;
  if ( v5 >= 0 )
  {
    if ( !propvar.vt )
      v5 = -2147023728;
    if ( v5 >= 0 )
    {
      *value = 0;
      if ( vt )
        v5 = PropVariantToUInt32(&propvar, value);
      else
        v5 = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
