/*
 * XREFs of ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180003768
 * Callers:
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1800035B0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     sub_1805AB70C @ 0x1805AB70C (sub_1805AB70C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180122A00 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::AddToRecentView(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  bool v7; // r9
  int v8; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v13; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v14[176]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
    a2);
  v12[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v11, 1LL, v12);
  if ( v12[0] || (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v11, 12LL, v12) >= 0 && v12[0] )
  {
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  v13 = 0LL;
  v4 = *((_QWORD *)this + 15);
  SecuritySet[0] = -1417909467;
  SecuritySet[1] = 1277071413;
  SecuritySet[2] = -723784288;
  SecuritySet[3] = -1211418926;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, SecuritySet, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
    if ( TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14, a2) >= 0 )
    {
      v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
             *((struct ITileManager **)this + 16),
             *((struct IVisualElementEnumerator **)this + 15),
             v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x767,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v8,
          SecuritySet[0]);
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x762,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v5,
    SecuritySet[0]);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
LABEL_11:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v11);
  return v6;
}
