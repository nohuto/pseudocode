/*
 * XREFs of ?SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagPOINT@@PEAUITileManager@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BBE88
 * Callers:
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18058FBF0 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 *     ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805BBBA8 (--$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4.c)
 */

__int64 __fastcall SharedStartModel::GridItemLayoutStore::SaveTileLayoutLocation(
        struct ITileInfo *a1,
        const struct _GUID *a2,
        const struct tagPOINT *a3,
        struct ITileManager *a4,
        struct IVisualElementEnumerator *a5)
{
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  _BYTE v12[80]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
    a1);
  v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<tagPOINT>((__int64)v12, v8, a2, *a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
            a4,
            a5);
    if ( v10 >= 0 )
      v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\layoutstore.cpp",
      (const char *)(unsigned int)v9);
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
  return (unsigned int)v10;
}
