/*
 * XREFs of ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180028D14
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@Z @ 0x180029118 (--$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YA.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x180036C78 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  bool v8; // r9
  __int64 v10; // rdx
  int v11[4]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v14[176]; // [rsp+40h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 20);
  v12 = 0LL;
  *(_OWORD *)v11 = *(_OWORD *)&VIEW_STARTMENURECENT;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v3 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, v11, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82F,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      v11[0]);
    goto LABEL_7;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
  v5 = *((_QWORD *)this + 20);
  *(_QWORD *)v11 = this;
  v13 = 0LL;
  *(_QWORD *)&v11[2] = &v13;
  v6 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_>(v5, v11);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 2113LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6,
      v11[0]);
    goto LABEL_6;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v14, v7, v13);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 2115LL;
    goto LABEL_12;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
         *((struct ITileManager **)this + 21),
         *((struct IVisualElementEnumerator **)this + 20),
         v8);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 2116LL;
    goto LABEL_12;
  }
  v4 = 0;
LABEL_6:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v4;
}
