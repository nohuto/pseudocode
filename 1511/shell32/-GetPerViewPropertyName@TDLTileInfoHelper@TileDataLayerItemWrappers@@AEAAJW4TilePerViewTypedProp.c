/*
 * XREFs of ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x18058FD90
 * Callers:
 *     ?ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@@Z @ 0x18058FAB0 (-ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewT.c)
 *     ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805B64BC (--$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@.c)
 *     ??$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805BBA90 (--$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 *     ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805BBBA8 (--$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4.c)
 *     ??$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagSIZE@@@Z @ 0x1805BBCA4 (--$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(
        __int64 a1,
        unsigned int a2,
        const GUID *a3,
        _QWORD *a4)
{
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v12[4]; // [rsp+20h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a4 = 0LL;
  memset(v12, 0, 24);
  v6 = a2;
  memset_0(sz, 0, 0x4EuLL);
  if ( StringFromGUID2(a3, sz, 39) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v12,
            (__int64)L"%s%s",
            (&off_1806AC550)[2 * v6],
            sz);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              v12,
              a4);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v7 = 0;
        goto LABEL_10;
      }
      v8 = 1127LL;
    }
    else
    {
      v8 = 1126LL;
    }
    v9 = (unsigned int)v10;
  }
  else
  {
    v7 = -2147418113;
    v8 = 1125LL;
    v9 = 2147549183LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)v9);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return v7;
}
