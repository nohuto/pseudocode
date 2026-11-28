/*
 * XREFs of ?GetLegacyPhoneProductId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAU_GUID@@@Z @ 0x18058FCC4
 * Callers:
 *     ?IsPhoneFolderTile@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA_NXZ @ 0x18058FE98 (-IsPhoneFolderTile@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x1800E2F68 (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetLegacyPhoneProductId(
        OneCoreDataHelpers **this,
        struct _GUID *a2)
{
  struct IApplicationIdentifier **v5; // r8
  int AppIdentifierFromTile; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  *(_QWORD *)a2->Data4 = 0LL;
  v10 = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)this, 1u, &v10);
  if ( v10 )
    return 2147943568LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(this[9], (struct ITileInfo *)&v11, v5);
  v7 = AppIdentifierFromTile;
  if ( AppIdentifierFromTile >= 0 )
  {
    AppIdentifierFromTile = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v11 + 72LL))(v11, a2);
    v7 = AppIdentifierFromTile;
    if ( AppIdentifierFromTile >= 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v8 = 956LL;
  }
  else
  {
    v8 = 955LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)AppIdentifierFromTile);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v7;
}
