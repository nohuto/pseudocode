/*
 * XREFs of ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180275DB8
 * Callers:
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x180453C30 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x180459904 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A3EC (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x180178014 (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITileInfo2@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfo2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180275F8C (--$As@UITileInfo2@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileInfo2.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180599B7C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int ShellProperty; // eax
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  LOBYTE(v11) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
    (__int64)this,
    (__int64)L"AppResolver_IsDesktopAppTile",
    &v11);
  if ( !(_BYTE)v11 )
  {
    v11 = 0LL;
    ShellProperty = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfo2>((char *)this + 72, &v11);
    v5 = ShellProperty;
    if ( ShellProperty >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(v11, a2);
      if ( v9 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x34F,
              (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
              (const char *)(unsigned int)v9),
            ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 2LL, a2),
            v5 = ShellProperty,
            ShellProperty >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        return 0LL;
      }
      v8 = 852LL;
    }
    else
    {
      v8 = 846LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)ShellProperty);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return v5;
  }
  v4 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 6LL, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x349,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return 0LL;
}
