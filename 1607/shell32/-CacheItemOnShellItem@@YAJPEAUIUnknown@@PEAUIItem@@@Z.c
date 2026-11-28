/*
 * XREFs of ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x180333A7C
 * Callers:
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x180334114 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1804226AC (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422768 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800FF6A0 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CacheItemOnShellItem(struct IUnknown *a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-28h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&propvar, 0, sizeof(propvar));
    if ( a2 )
    {
      propvar.vt = 13;
      IUnknown_Set(&propvar.punkVal, a2);
    }
    psi = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&psi);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &propvar);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&psi);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v3;
}
