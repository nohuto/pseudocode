/*
 * XREFs of _lambda_c21f5a8691e0a4d92569f6dfdfce1235_::operator() @ 0x180573468
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_5c8388721aed64b677c2299714dd7dfd_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_5c8388721aed64b677c2299714dd7dfd_@@@Z @ 0x18056F7F8 (--$EnumerateAllTiles@V_lambda_5c8388721aed64b677c2299714dd7dfd_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c21f5a8691e0a4d92569f6dfdfce1235_::operator()(_QWORD *a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int *v6; // rax
  __int64 v7; // rbx
  unsigned __int16 *v8; // rsi
  _BYTE v10[80]; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp+17h] BYREF
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  __int64 v13; // [rsp+80h] [rbp+27h]
  unsigned int v14; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v10,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v10,
                     &v11);
  v4 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v5 = 2362LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_11;
  }
  AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned int *))(**(_QWORD **)(*a1 + 192LL)
                                                                                         + 24LL))(
                     *(_QWORD *)(*a1 + 192LL),
                     v11,
                     &v14);
  v4 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v5 = 2364LL;
    goto LABEL_5;
  }
  v6 = (unsigned int *)a1[1];
  if ( v14 > *v6 )
  {
    *v6 = v14;
    v13 = 0LL;
    v12 = 0LL;
    v7 = a1[2];
    v8 = v11;
    v11 = 0LL;
    if ( *(_QWORD *)v7 )
      CoTaskMemFree(*(LPVOID *)v7);
    *(_QWORD *)v7 = v8;
    *(_QWORD *)(v7 + 16) = -1LL;
    *(_QWORD *)(v7 + 8) = -1LL;
  }
  v4 = 0;
LABEL_11:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v4;
}
