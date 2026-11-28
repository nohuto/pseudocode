/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180240880
 * Callers:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180004CCC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803E2DAC (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803FAF60 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1803FDACC (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805304E8 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z @ 0x18058DB98 (-FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802407F0 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        ULONG a3,
        ULONG *a4)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v4 = *(_OWORD *)a2;
  v9 = *(_DWORD *)(a2 + 16);
  v8 = v4;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a1, &v8, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    *a4 = a3;
    return 0LL;
  }
  return result;
}
