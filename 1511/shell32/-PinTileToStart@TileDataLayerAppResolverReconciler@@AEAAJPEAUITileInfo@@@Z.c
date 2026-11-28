/*
 * XREFs of ?PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AD2C4
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PinTileToStart(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  v4 = CreateViewPinUnpinControllerWithStockFactory(v3, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1732LL;
      goto LABEL_5;
    }
    v12 = 0LL;
    v10[0] = 0x4DC24278C960BB62LL;
    v10[1] = 0xD0C3C46FFF24828FuLL;
    v11 = v14;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *, __int64 *))(*(_QWORD *)v13 + 24LL))(
           v13,
           &v11,
           v10,
           &v12);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( !v12 || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12), v5 = v7, v7 >= 0) )
      {
        v5 = 0;
        goto LABEL_13;
      }
      v8 = 1742LL;
    }
    else
    {
      v8 = 1734LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    goto LABEL_14;
  }
  v6 = 1730LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  return v5;
}
