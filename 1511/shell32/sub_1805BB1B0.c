/*
 * XREFs of sub_1805BB1B0 @ 0x1805BB1B0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAEE8 (--$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSimpleDataMetaProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAH@Z @ 0x18058EBFC (--$GetSimpleDataMetaProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAH@Z.c)
 *     ?LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1805BBDA0 (-LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUt.c)
 *     ?LoadTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805BBE14 (-LoadTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagSI.c)
 */

__int64 __fastcall sub_1805BB1B0(__int64 *a1, struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // [rsp+20h] [rbp-59h] BYREF
  struct tagSIZE v10; // [rsp+28h] [rbp-51h] BYREF
  PVOID Args; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[80]; // [rsp+40h] [rbp-39h] BYREF
  PVOID v13; // [rsp+90h] [rbp+17h] BYREF
  int v14; // [rsp+98h] [rbp+1Fh]
  int v15; // [rsp+9Ch] [rbp+23h]
  _BYTE v16[16]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SharedStartModel::GridItemLayoutStore::LoadTileLayoutSize(a2, (const struct _GUID *)(a1 + 1), &v10);
    SharedStartModel::GridItemLayoutStore::LoadTileLayoutLocation(
      a2,
      (const struct _GUID *)(a1 + 1),
      (struct tagPOINT *)&Args);
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
      a2);
    v9 = 0;
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<int>(
                (__int64)v12,
                (__int64)L"LegacyPhoneStartModel_ParentFolderID",
                &v9) < 0
      || *((_BYTE *)a1 + 24) )
    {
      v7 = *a1;
      v14 = (_DWORD)Args + v10.cx;
      v15 = HIDWORD(Args) + v10.cy;
      v13 = Args;
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PVOID *))(*(_QWORD *)v7 + 64LL))(v7, v16, &v13);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          128LL,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
          (const char *)(unsigned int)v8);
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
