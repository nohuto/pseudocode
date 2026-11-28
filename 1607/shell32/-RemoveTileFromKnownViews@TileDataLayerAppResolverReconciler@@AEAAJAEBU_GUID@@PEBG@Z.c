/*
 * XREFs of ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180575FD0
 * Callers:
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$TAR_TileRemovedFromKnownView@AEBU_GUID@@AEAU1@@AppResolverTelemetry@@SAXAEBU_GUID@@AEAU1@@Z @ 0x180571970 (--$TAR_TileRemovedFromKnownView@AEBU_GUID@@AEAU1@@AppResolverTelemetry@@SAXAEBU_GUID@@AEAU1@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveTileFromKnownViews(
        TileDataLayerAppResolverReconciler *this,
        struct _GUID *a2,
        const unsigned __int16 *a3)
{
  __int128 *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v14[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[176]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+F0h] [rbp-10h] BYREF
  int v18; // [rsp+100h] [rbp+0h]
  int v19; // [rsp+104h] [rbp+4h]
  int v20; // [rsp+108h] [rbp+8h]
  int v21; // [rsp+10Ch] [rbp+Ch]
  __int128 v22; // [rsp+110h] [rbp+10h]
  __int128 v23; // [rsp+120h] [rbp+20h]
  __int64 v24; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v18 = -196400549;
  v17 = *(_OWORD *)&VIEW_DESKTOPAPPS;
  v19 = 1117905773;
  v6 = &v17;
  v20 = 1930774943;
  v21 = -870496771;
  v22 = *(_OWORD *)&VIEW_STARTMENUFREQUENT;
  v23 = *(_OWORD *)&VIEW_STARTMENURECENT;
  do
  {
    v7 = *v6;
    v15[0] = 0LL;
    v8 = *((_QWORD *)this + 20);
    *(_OWORD *)v14 = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    v9 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, v14, v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x772,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
      return v10;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
      v15);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
                a2) >= 0 )
    {
      v11 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
              *((struct ITileManager **)this + 21),
              *((struct IVisualElementEnumerator **)this + 20));
      if ( v11 >= 0 )
        AppResolverTelemetry::TAR_TileRemovedFromKnownView<_GUID const &,_GUID &>((__int128 *)a2, v6);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x776,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v11);
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    ++v6;
  }
  while ( v6 != (__int128 *)&v24 );
  v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 12) + 56LL))(
          *((_QWORD *)this + 12),
          a3);
  v10 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x77D,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v12);
  return v10;
}
