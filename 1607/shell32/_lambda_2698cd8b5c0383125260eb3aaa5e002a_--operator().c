/*
 * XREFs of _lambda_2698cd8b5c0383125260eb3aaa5e002a_::operator() @ 0x180572564
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@Z @ 0x18056F28C (--$EnumerateAllTiles@V_lambda_2698cd8b5c0383125260eb3aaa5e002a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x1800366E4 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsTileInView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@PEAH@Z @ 0x1805648F4 (-IsTileInView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@PEAH@Z.c)
 */

__int64 __fastcall lambda_2698cd8b5c0383125260eb3aaa5e002a_::operator()(__int64 a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v5; // edi
  __int64 v6; // rdi
  int IsTileInView; // eax
  __int64 v8; // rdx
  int v9; // eax
  _BYTE v11[80]; // [rsp+20h] [rbp-49h] BYREF
  int v12; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 *v13; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  struct _GUID v16; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
    a2);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
                     &v13);
  v5 = AppUserModelId;
  if ( AppUserModelId >= 0 )
  {
    v6 = 0LL;
    if ( *(_DWORD *)(a1 + 16) )
    {
      while ( !IsSameAppID(v13, *(const WCHAR **)(*(_QWORD *)(a1 + 8) + 8 * v6)) )
      {
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 16) )
          goto LABEL_16;
      }
      if ( !*(_BYTE *)(a1 + 20) )
        goto LABEL_14;
      IsTileInView = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v16);
      if ( IsTileInView < 0 )
      {
        v8 = 851LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)IsTileInView);
        goto LABEL_14;
      }
      IsTileInView = TileDataLayerItemWrappers::TDLViewInfoHelper::IsTileInView(
                       *(TileDataLayerItemWrappers::TDLViewInfoHelper **)a1,
                       &v16,
                       &v12);
      if ( IsTileInView < 0 )
      {
        v8 = 852LL;
        goto LABEL_10;
      }
      if ( !v12 )
      {
LABEL_14:
        v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
               *(TileDataLayerItemWrappers::TDLViewInfoHelper **)a1,
               a2);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x35D,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v9);
      }
    }
LABEL_16:
    v5 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x349,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)AppUserModelId);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v11);
  return v5;
}
