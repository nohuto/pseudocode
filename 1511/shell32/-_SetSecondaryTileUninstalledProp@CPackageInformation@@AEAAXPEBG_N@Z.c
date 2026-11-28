/*
 * XREFs of ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1804013D0
 * Callers:
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF9E0 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SafeSaveToStream @ 0x1804F3C68 (SafeSaveToStream.c)
 */

void __fastcall CPackageInformation::_SetSecondaryTileUninstalledProp(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        char a3)
{
  __int16 v5; // [rsp+30h] [rbp-40h] BYREF
  __int16 v6; // [rsp+38h] [rbp-38h]
  BOOL v7[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  struct IStream *v9; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0LL;
  *(_QWORD *)v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v7);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  if ( (int)_LoadShortcutFromPath(a2, 0, &v9, &GUID_00000109_0000_0000_c000_000000000046, (void **)v7) >= 0 )
  {
    v8 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v7)(
           *(_QWORD *)v7,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v8) >= 0 )
    {
      v5 = 11;
      if ( a3 )
        v6 = -1;
      else
        v6 = 0;
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v8 + 48LL))(
             v8,
             &PKEY_SecondaryTile_IsUninstalled,
             &v5) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) >= 0 )
      {
        SafeSaveToStream(*(_QWORD *)v7, v9);
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v7);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
}
