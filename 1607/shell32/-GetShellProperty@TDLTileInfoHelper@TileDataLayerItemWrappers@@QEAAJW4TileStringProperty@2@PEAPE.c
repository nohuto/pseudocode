/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18025CE70
 * Callers:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        __int64 a1,
        unsigned int a2,
        PWSTR *a3)
{
  wchar_t *v4; // rdx
  HRESULT Str; // ebx
  IStream *v6; // rcx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  pstm = 0LL;
  v4 = (&off_1805A6B58)[2 * a2];
  *a3 = 0LL;
  Str = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, IStream **))(**(_QWORD **)(a1 + 72) + 96LL))(
          *(_QWORD *)(a1 + 72),
          v4,
          &pstm);
  if ( Str < 0 )
    goto LABEL_2;
  if ( !pstm )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    return (unsigned int)-2147023728;
  }
  Str = IStream_ReadStr(pstm, a3);
  if ( Str < 0 )
  {
LABEL_2:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  }
  else
  {
    v6 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    Str = 0;
  }
  if ( Str < 0 )
    return (unsigned int)Str;
  return 0LL;
}
