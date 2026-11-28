/*
 * XREFs of _lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator() @ 0x180572134
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@Z @ 0x18056FDD8 (--$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x180564E8C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@.c)
 *     ??$FoundMatchingStartTile@AEBU_GUID@@AEAU1@@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAXAEBU_GUID@@AEAU2@@Z @ 0x180570CE8 (--$FoundMatchingStartTile@AEBU_GUID@@AEAU1@@Resurrection_MovingTileToGraveyard@AppResolverTeleme.c)
 */

__int64 __fastcall lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator()(
        __int64 a1,
        __int64 a2,
        struct ITileViewInformation *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x418,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = *(_QWORD *)(a1 + 8) - v16[0];
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 16) - v16[1];
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, int *))(*(_QWORD *)a3 + 40LL))(a3, v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1052LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    AppResolverTelemetry::Resurrection_MovingTileToGraveyard::FoundMatchingStartTile<_GUID const &,_GUID &>(
      *(_QWORD *)a1,
      (__int128 *)(a1 + 8),
      (__int128 *)v17);
    v12 = *(_QWORD *)(a1 + 24);
    *(_OWORD *)v15 = *(_OWORD *)v17;
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v12, 0, v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1054LL;
      goto LABEL_9;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
      a3);
    v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
            (const struct _GUID *)(a1 + 8));
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
              *(struct ITileManager **)(*(_QWORD *)(a1 + 32) + 168LL),
              *(struct IVisualElementEnumerator **)(*(_QWORD *)(a1 + 32) + 160LL));
      v6 = v13;
      if ( v13 >= 0 )
      {
        v6 = 1;
        goto LABEL_18;
      }
      v14 = 1057LL;
    }
    else
    {
      v14 = 1056LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v13);
LABEL_18:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
    return v6;
  }
  return 0LL;
}
