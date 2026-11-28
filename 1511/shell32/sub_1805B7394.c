/*
 * XREFs of sub_1805B7394 @ 0x1805B7394
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@@Z @ 0x18058FAB0 (-ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewT.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18059005C (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall sub_1805B7394(__int64 a1, __int128 *a2, char a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16[2]; // [rsp+20h] [rbp-99h] BYREF
  __int128 v17; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v18[176]; // [rsp+40h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( a3 )
  {
    v5 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearPerViewTypedShellProperty(
           *(TileDataLayerItemWrappers::TDLTileInfoHelper **)a1,
           1u,
           (__int64)a2);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        408LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v5);
    v6 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearPerViewTypedShellProperty(
           *(TileDataLayerItemWrappers::TDLTileInfoHelper **)a1,
           2u,
           (__int64)a2);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        409LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v6);
    v7 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           *(TileDataLayerItemWrappers::TDLTileInfoHelper **)a1,
           *(struct ITileManager **)(*(_QWORD *)(a1 + 8) + 56LL),
           *(struct IVisualElementEnumerator **)(*(_QWORD *)(a1 + 8) + 48LL));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        410LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v7);
  }
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *a2;
  v16[0] = 0LL;
  v17 = v9;
  v10 = *(_QWORD *)(v8 + 48);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v16);
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v17, v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
      v16);
    v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
            (const struct _GUID *)(*(_QWORD *)(a1 + 8) + 16LL));
    v12 = v13;
    if ( v13 >= 0 )
    {
      v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
              *(struct ITileManager **)(*(_QWORD *)(a1 + 8) + 56LL),
              *(struct IVisualElementEnumerator **)(*(_QWORD *)(a1 + 8) + 48LL));
      v12 = v13;
      if ( v13 >= 0 )
      {
        v12 = 0;
        goto LABEL_16;
      }
      v14 = 416LL;
    }
    else
    {
      v14 = 415LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v13);
LABEL_16:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x19D,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v11);
LABEL_17:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v16);
  return v12;
}
