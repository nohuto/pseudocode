/*
 * XREFs of ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18027F38C
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x180281E4C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x1802832D8 (-PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITile.c)
 * Callees:
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1802868A4 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
TileDataLayerItemWrappers::TDLTileInfoHelper *__fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileInfo *a2)
{
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 31LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)((char *)this + 28) = 31LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 52) = 31LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 72);
  TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
