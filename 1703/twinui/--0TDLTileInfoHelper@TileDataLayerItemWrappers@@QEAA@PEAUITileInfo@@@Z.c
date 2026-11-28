/*
 * XREFs of ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C
 * Callers:
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x18036D0F0 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180372C48 (-GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z.c)
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373748 (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x1803739F4 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803741F4 (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803742F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18044D050 (-CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV-$unique_any_t@V-$unique_stor.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x1804AF8FC (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1804CE59C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        ITileInfo *tileInfo)
{
  this->m_writtenVisualProperties._cItems = 0;
  *(_QWORD *)&this->m_writtenVisualProperties._cBuckets = 31LL;
  this->m_writtenVisualProperties._rgBuckets = 0LL;
  this->m_writtenShellProperties._stringMap._cItems = 0;
  *(_QWORD *)&this->m_writtenShellProperties._stringMap._cBuckets = 31LL;
  this->m_writtenShellProperties._stringMap._rgBuckets = 0LL;
  this->m_removedShellProperties._stringMap._cItems = 0;
  *(_QWORD *)&this->m_removedShellProperties._stringMap._cBuckets = 31LL;
  this->m_removedShellProperties._stringMap._rgBuckets = 0LL;
  this->m_tileInfo.ptr_ = tileInfo;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_tileInfo);
  TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
}
