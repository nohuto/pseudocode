/*
 * XREFs of ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z @ 0x180491950
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSingleAppFromLayout(IAppLayout *pAppLayout, IImmersiveApplication **ppApp)
{
  int v4; // edi
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItem; // [rsp+40h] [rbp+8h] BYREF

  *ppApp = 0LL;
  v4 = -2147467259;
  if ( pAppLayout && pAppLayout->GetItemCount(pAppLayout) == 1 )
  {
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
    v4 = pAppLayout->GetItem(pAppLayout, 0, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spItem);
    if ( v4 >= 0 && spItem.ptr_->GetType(spItem.ptr_) == ALIT_APP )
      v4 = spItem.ptr_->GetApp(spItem.ptr_, ppApp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  }
  return (unsigned int)v4;
}
