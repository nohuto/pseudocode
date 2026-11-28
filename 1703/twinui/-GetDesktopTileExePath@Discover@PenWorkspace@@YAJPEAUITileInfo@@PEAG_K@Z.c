/*
 * XREFs of ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180372C48
 * Callers:
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373748 (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x180128120 (wcscmp_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1804CF248 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspace::Discover::GetDesktopTileExePath(ITileInfo *tile, wchar_t *path, unsigned __int64 a3)
{
  HRESULT ShellProperty; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  const wchar_t *cchStringData; // rbx
  const wchar_t *FileNameW; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > encodedAppPath; // [rsp+20h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > installLocation; // [rsp+38h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileKind; // [rsp+50h] [rbp-21h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h]
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)&tileHelper.m_writtenVisualProperties._cItems = -2LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
    tile);
  fileKind._cchStringData = 0LL;
  fileKind._cchStringDataCapacity = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileKind._cchStringData);
  fileKind._cchStringDataCapacity = -1LL;
  v16 = -1LL;
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                    LaunchWithTile,
                    (unsigned __int16 **)&fileKind._cchStringData);
  v5 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    if ( !fileKind._cchStringData )
    {
      v6 = 21;
LABEL_7:
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        -2147024809);
      goto LABEL_18;
    }
    if ( wcscmp_0((const wchar_t *)fileKind._cchStringData, L"program") )
    {
      v6 = 22;
      goto LABEL_7;
    }
    installLocation._cchStringData = 0LL;
    installLocation._cchStringDataCapacity = 0LL;
    fileKind._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&installLocation._cchStringData);
    installLocation._cchStringDataCapacity = -1LL;
    fileKind._pszStringData = (wchar_t *)-1LL;
    v7 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
           AppointmentsProviderInternal_AddAppointment,
           (unsigned __int16 **)&installLocation._cchStringData);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x19u,
        "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        v7);
LABEL_17:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&installLocation._cchStringData);
      goto LABEL_18;
    }
    encodedAppPath._cchStringData = 0LL;
    encodedAppPath._cchStringDataCapacity = 0LL;
    installLocation._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&encodedAppPath._cchStringData);
    encodedAppPath._cchStringDataCapacity = -1LL;
    installLocation._pszStringData = (wchar_t *)-1LL;
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
           Launch,
           (unsigned __int16 **)&encodedAppPath._cchStringData);
    v5 = v8;
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&installLocation._cchStringData);
      CharLowerBuffW((LPWSTR)installLocation._cchStringData, installLocation._cchStringDataCapacity);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&encodedAppPath._cchStringData);
      CharLowerBuffW((LPWSTR)encodedAppPath._cchStringData, encodedAppPath._cchStringDataCapacity);
      cchStringData = (const wchar_t *)installLocation._cchStringData;
      FileNameW = PathFindFileNameW((LPCWSTR)encodedAppPath._cchStringData);
      v8 = PathCchCombine(path, 0x104uLL, cchStringData, FileNameW);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_16;
      }
      v9 = 33;
    }
    else
    {
      v9 = 28;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
      v8);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&encodedAppPath._cchStringData);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x13u,
    "shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
    ShellProperty);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileKind._cchStringData);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
  return v5;
}
