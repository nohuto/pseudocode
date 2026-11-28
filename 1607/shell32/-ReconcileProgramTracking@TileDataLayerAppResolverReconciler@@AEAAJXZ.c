/*
 * XREFs of ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038068
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180181C70 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileProgramTracking(
        TileDataLayerAppResolverReconciler *this)
{
  char v2; // al
  __int64 v3; // rbx
  char v4; // si
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v9; // eax
  __int64 v10; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-91h] BYREF
  char v12; // [rsp+38h] [rbp-79h]
  struct ITileViewInformation *v13; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v14[176]; // [rsp+48h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 24LL))(*((_QWORD *)this + 30));
  v13 = 0LL;
  v3 = *((_QWORD *)this + 20);
  v4 = v2;
  *(_OWORD *)&v11[1] = *(_OWORD *)&VIEW_STARTMENUFREQUENT;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, struct ITileViewInformation **))(*(_QWORD *)v3 + 64LL))(
         v3,
         &v11[1],
         &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x383,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5,
      v11[1]);
    goto LABEL_6;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
    v13);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v14, 5u) >= 0 && v12 != v4 )
    goto LABEL_4;
  LOBYTE(v7) = v4 == 0;
  v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v14, 5LL, v7);
  v6 = v9;
  if ( v9 < 0 )
  {
    v10 = 904LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v9,
      v11[1]);
    goto LABEL_5;
  }
  v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
         *((struct ITileManager **)this + 21),
         *((struct IVisualElementEnumerator **)this + 20));
  v6 = v9;
  if ( v9 < 0 )
  {
    v10 = 905LL;
    goto LABEL_12;
  }
LABEL_4:
  v6 = 0;
LABEL_5:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v6;
}
