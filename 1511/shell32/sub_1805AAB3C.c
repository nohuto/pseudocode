/*
 * XREFs of sub_1805AAB3C @ 0x1805AAB3C
 * Callers:
 *     sub_1805ABB00 @ 0x1805ABB00 (sub_1805ABB00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D576C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1800E3A9C (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FB5C (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC8E8 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall sub_1805AAB3C(__int64 a1, const char *a2, struct ITileInfo *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShortcutInfo *v14; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v14);
  if ( (*(unsigned int (__fastcall **)(_QWORD, const char *, struct IShortcutInfo **))(**(_QWORD **)(a1 + 8) + 64LL))(
         *(_QWORD *)(a1 + 8),
         a2,
         &v14) == -2147023728
    || TileDataLayerAppResolverReconciler::WasShortcutMoved(*(TileDataLayerAppResolverReconciler **)a1, a3, v14) )
  {
    v11 = TileDataLayerAppResolverReconciler::MoveTileToGraveyard(*(TileDataLayerAppResolverReconciler **)a1, a3);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x496,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v11,
      (__int64)"%ws",
      a2);
    goto LABEL_15;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
    a3);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v15, 7u, v13) >= 0 && v13[0] )
  {
    v6 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
           L"AppResolver_TileWasUpdated");
    v7 = v6;
    if ( v6 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x118,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v6);
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 1185LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)v8);
      goto LABEL_13;
    }
    v10 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
            *(struct ITileManager **)(*(_QWORD *)a1 + 128LL),
            *(struct IVisualElementEnumerator **)(*(_QWORD *)a1 + 120LL));
    if ( v10 < 0 )
    {
      v8 = (unsigned int)v10;
      v9 = 1188LL;
      goto LABEL_12;
    }
  }
LABEL_13:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
LABEL_15:
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
