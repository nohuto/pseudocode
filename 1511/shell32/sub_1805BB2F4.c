/*
 * XREFs of sub_1805BB2F4 @ 0x1805BB2F4
 * Callers:
 *     ??$EnumerateViews@V_lambda_77839612ac0a997e79ad96be0454e900_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_77839612ac0a997e79ad96be0454e900_@@@Z @ 0x1805BB058 (--$EnumerateViews@V_lambda_77839612ac0a997e79ad96be0454e900_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetProperty@UtagPOINT@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@PEAUtagPOINT@@@Z @ 0x1805B6688 (--$GetProperty@UtagPOINT@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 */

__int64 __fastcall sub_1805BB2F4(unsigned int *a1, struct ITileViewInformation *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-99h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-91h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v13[176]; // [rsp+40h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v10 = 0LL;
  v4 = SharedStartModel::CreateLayoutResolverForGroup(a2, a1[2], &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
      a2);
    v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty<tagPOINT>((__int64)v13, v6, v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v12);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, _BYTE *))(**(_QWORD **)a1 + 96LL))(
               *(_QWORD *)a1,
               v12,
               v10,
               v11);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v8 = 65LL;
      }
      else
      {
        v8 = 64LL;
      }
    }
    else
    {
      v8 = 61LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v13);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
    (const char *)(unsigned int)v4);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v5;
}
