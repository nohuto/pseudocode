/*
 * XREFs of ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180003220 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180003900 (-AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x1800E3E24 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800E510C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelper_ea_1800E510C.c)
 *     sub_1805AA360 @ 0x1805AA360 (sub_1805AA360.c)
 *     sub_1805AAA60 @ 0x1805AAA60 (sub_1805AAA60.c)
 *     sub_1805AACCC @ 0x1805AACCC (sub_1805AACCC.c)
 *     sub_1805AAE14 @ 0x1805AAE14 (sub_1805AAE14.c)
 *     sub_1805AAF4C @ 0x1805AAF4C (sub_1805AAF4C.c)
 *     sub_1805AB0C0 @ 0x1805AB0C0 (sub_1805AB0C0.c)
 *     sub_1805AB234 @ 0x1805AB234 (sub_1805AB234.c)
 *     sub_1805AB31C @ 0x1805AB31C (sub_1805AB31C.c)
 *     sub_1805AB70C @ 0x1805AB70C (sub_1805AB70C.c)
 *     sub_1805ABB00 @ 0x1805ABB00 (sub_1805ABB00.c)
 *     sub_1805ABCA0 @ 0x1805ABCA0 (sub_1805ABCA0.c)
 *     sub_1805AC0C8 @ 0x1805AC0C8 (sub_1805AC0C8.c)
 *     ?DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC450 (-DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC8E8 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805ADE80 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     sub_1805B7BB4 @ 0x1805B7BB4 (sub_1805B7BB4.c)
 *     ?FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805B85E4 (-FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x1800E2F68 (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1800E5FDC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdi
  IStream *v5; // rdi
  __int64 v6; // rdi
  HRESULT Str; // ebx
  IStream *v8; // rdi
  struct IApplicationIdentifier **v10; // r8
  int AppIdentifierFromTile; // eax
  int ShellProperty; // eax
  __int64 v13; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  IStream *pv; // [rsp+50h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 9);
  pstm = 0LL;
  LOBYTE(pv) = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v3 + 96LL))(
         v3,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pv, 1u) >= 0 )
  {
    v5 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  }
  if ( !(_BYTE)pv )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
    AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(
                              *((OneCoreDataHelpers **)this + 9),
                              (struct ITileInfo *)&pv,
                              v10);
    if ( AppIdentifierFromTile >= 0 )
    {
      ShellProperty = ((__int64 (__fastcall *)(IStream *, unsigned __int16 **))pv->lpVtbl->LockRegion)(pv, a2);
      Str = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v13 = 901LL;
        goto LABEL_26;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x383,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)AppIdentifierFromTile,
        savedregs);
      ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 2LL, a2);
      Str = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v13 = 908LL;
LABEL_26:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)ShellProperty,
          savedregs);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
        return (unsigned int)Str;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
    return 0LL;
  }
  *a2 = 0LL;
  *a2 = 0LL;
  v6 = *((_QWORD *)this + 9);
  pv = 0LL;
  Str = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v6 + 96LL))(
          v6,
          L"AppResolver_AppUserModelID",
          &pv);
  if ( Str < 0 )
    goto LABEL_9;
  if ( pv )
  {
    Str = IStream_ReadStr(pv, a2);
    if ( Str >= 0 )
    {
      v8 = pv;
      if ( pv )
      {
        pv = 0LL;
        ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
      }
      Str = 0;
      goto LABEL_16;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
LABEL_16:
    if ( Str < 0 )
    {
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x37E,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)Str,
        savedregs);
      return (unsigned int)Str;
    }
    Str = 0;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
  Str = -2147023728;
LABEL_18:
  if ( Str < 0 )
    goto LABEL_19;
  return 0LL;
}
