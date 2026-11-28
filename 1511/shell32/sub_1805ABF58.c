/*
 * XREFs of sub_1805ABF58 @ 0x1805ABF58
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@Z @ 0x1805A6F50 (--$EnumerateAllTiles@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18059005C (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x18059026C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@.c)
 */

__int64 __fastcall sub_1805ABF58(struct _GUID *a1, __int64 a2, struct ITileViewInformation *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 987LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( *(_QWORD *)&a1->Data1 == v13[0] && *(_QWORD *)a1->Data4 == v13[1] )
  {
    v5 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, int *))(*(_QWORD *)a3 + 40LL))(a3, v14);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 991LL;
      goto LABEL_3;
    }
    v9 = *(_QWORD *)&a1[1].Data1;
    *(_OWORD *)v12 = *(_OWORD *)v14;
    v5 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v9, 0, v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 992LL;
      goto LABEL_3;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v15,
      a3);
    v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v15,
            a1);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v15,
              *(struct ITileManager **)(*(_QWORD *)a1[1].Data4 + 128LL),
              *(struct IVisualElementEnumerator **)(*(_QWORD *)a1[1].Data4 + 120LL));
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 1;
        goto LABEL_17;
      }
      v11 = 995LL;
    }
    else
    {
      v11 = 994LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10);
LABEL_17:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v15);
    return v6;
  }
  return 0LL;
}
