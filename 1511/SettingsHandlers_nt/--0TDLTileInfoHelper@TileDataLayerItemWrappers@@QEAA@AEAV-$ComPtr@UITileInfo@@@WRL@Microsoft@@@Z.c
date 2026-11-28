/*
 * XREFs of ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1802677BC
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180269764 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18026B71C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x18026F744 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
TileDataLayerItemWrappers::TDLTileInfoHelper *__fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        _QWORD *a2)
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
  *((_QWORD *)this + 9) = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 9);
  TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
