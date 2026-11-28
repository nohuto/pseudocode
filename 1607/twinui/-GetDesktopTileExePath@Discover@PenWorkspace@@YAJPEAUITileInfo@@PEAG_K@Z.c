/*
 * XREFs of ?GetDesktopTileExePath@Discover@PenWorkspace@@YAJPEAUITileInfo@@PEAG_K@Z @ 0x180459AA0
 * Callers:
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wcscmp_0 @ 0x1801D8F26 (wcscmp_0.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180599B7C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspace::Discover::GetDesktopTileExePath(
        PenWorkspace::Discover *this,
        PWSTR pszPathOut,
        unsigned __int16 *a3)
{
  int ShellProperty; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HRESULT v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rbx
  const WCHAR *FileNameW; // rax
  LPWSTR v14; // [rsp+28h] [rbp-49h] BYREF
  DWORD v15[2]; // [rsp+30h] [rbp-41h]
  __int64 v16; // [rsp+38h] [rbp-39h]
  LPWSTR lpsz; // [rsp+40h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-29h]
  __int64 v19; // [rsp+50h] [rbp-21h]
  wchar_t *String1; // [rsp+58h] [rbp-19h] BYREF
  __int64 v21; // [rsp+60h] [rbp-11h]
  __int64 v22; // [rsp+68h] [rbp-9h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  _BYTE v24[80]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v23 = -2LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v24,
    this);
  String1 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
  v21 = -1LL;
  v22 = -1LL;
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v24, 1LL, &String1);
  v5 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    if ( !String1 )
    {
      v7 = 20LL;
LABEL_7:
      v5 = -2147024809;
      v6 = 2147942487LL;
      goto LABEL_8;
    }
    if ( wcscmp_0(String1, L"program") )
    {
      v7 = 21LL;
      goto LABEL_7;
    }
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)cchLength = -1LL;
    v19 = -1LL;
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v24, 5LL, &lpsz);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
        (const char *)(unsigned int)v8);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      goto LABEL_19;
    }
    v14 = 0LL;
    *(_QWORD *)v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    *(_QWORD *)v15 = -1LL;
    v16 = -1LL;
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v24, 0LL, &v14);
    v5 = v9;
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v14);
      CharLowerBuffW(v14, v15[0]);
      v11 = lpsz;
      FileNameW = PathFindFileNameW(v14);
      v9 = PathCchCombine(pszPathOut, 0x104uLL, v11, FileNameW);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_17;
      }
      v10 = 32LL;
    }
    else
    {
      v10 = 27LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
      (const char *)(unsigned int)v9);
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    goto LABEL_18;
  }
  v6 = (unsigned int)ShellProperty;
  v7 = 18LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\utilities.cpp",
    (const char *)v6);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v24);
  return v5;
}
