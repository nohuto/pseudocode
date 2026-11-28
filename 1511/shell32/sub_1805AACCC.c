/*
 * XREFs of sub_1805AACCC @ 0x1805AACCC
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@Z @ 0x1805A73AC (--$EnumerateAllTiles@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18059005C (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall sub_1805AACCC(__int64 a1, struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE *v7; // rax
  _BYTE v9[80]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 *v11; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  struct _GUID v14; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v9,
    a2);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v9,
    &v11);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 24LL))(
         *(_QWORD *)(a1 + 24) + 32LL,
         v11,
         &v10) >= 0 )
  {
    v7 = *(_BYTE **)a1;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
           *(TileDataLayerItemWrappers::TDLViewInfoHelper **)(a1 + 16),
           &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1224LL;
      goto LABEL_6;
    }
    v7 = *(_BYTE **)(a1 + 8);
LABEL_9:
    *v7 = 1;
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 1223LL;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v9);
  return v5;
}
