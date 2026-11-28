/*
 * XREFs of ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180003A8C
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1800033C0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18012295C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@Z @ 0x1805A6794 (--$EnumerateAllAppsListTiles@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@OneCoreDataHelpers@@YA.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  bool v8; // r9
  __int64 v10; // rdx
  BOOL SecuritySet_8[4]; // [rsp+28h] [rbp-E0h] BYREF
  BOOL v12[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[176]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v1 = *((_QWORD *)this + 15);
  v13[0] = 0LL;
  *(_QWORD *)v12 = 0x4C1E9035AB7C6B25LL;
  *(_QWORD *)&v12[2] = 0xB7CB36D2D4DBEDA0uLL;
  *(_OWORD *)SecuritySet_8 = *(_OWORD *)v12;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v13);
  v3 = (*(__int64 (__fastcall **)(__int64, BOOL *, _QWORD *))(*(_QWORD *)v1 + 64LL))(v1, SecuritySet_8, v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x771,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet_8[0]);
    goto LABEL_7;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
  v5 = *((_QWORD *)this + 15);
  *(_QWORD *)SecuritySet_8 = this;
  *(_QWORD *)v12 = 0LL;
  *(_QWORD *)&SecuritySet_8[2] = v12;
  v6 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_91179515b3b1826d5126874e6678bcc9_>(v5, SecuritySet_8);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 1923LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6,
      SecuritySet_8[0]);
    goto LABEL_6;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v14, v7, *(_QWORD *)v12);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 1925LL;
    goto LABEL_12;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
         *((struct ITileManager **)this + 16),
         *((struct IVisualElementEnumerator **)this + 15),
         v8);
  v4 = v6;
  if ( v6 < 0 )
  {
    v10 = 1926LL;
    goto LABEL_12;
  }
  v4 = 0;
LABEL_6:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v13);
  return v4;
}
