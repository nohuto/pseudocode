/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180156BE8
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     sub_1805AB82C @ 0x1805AB82C (sub_1805AB82C.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, PWSTR *a3)
{
  __int64 v4; // rsi
  HRESULT Str; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 168);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  Str = (*(__int64 (__fastcall **)(__int64, wchar_t *, IStream **))(*(_QWORD *)v4 + 48LL))(
          v4,
          (&off_1806188F0)[2 * a2],
          &pstm);
  if ( Str >= 0 )
  {
    if ( pstm )
    {
      Str = IStream_ReadStr(pstm, a3);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)Str;
}
