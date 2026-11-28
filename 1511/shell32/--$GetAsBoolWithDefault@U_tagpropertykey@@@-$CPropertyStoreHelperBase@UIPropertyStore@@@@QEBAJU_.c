/*
 * XREFs of ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800B8DD0
 * Callers:
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800B7A58 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802EBF4C (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     GetDefaultSaveLocation @ 0x1804FDEA8 (GetDefaultSaveLocation.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B8F0C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z @ 0x1800B9104 (-GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        bool *a4)
{
  __int128 v4; // xmm0
  int FailIf; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  v4 = *a2;
  v9 = *((_DWORD *)a2 + 4);
  v8 = v4;
  *a4 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, &v8, &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean((CPropVariant *)&pvar, a4);
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
