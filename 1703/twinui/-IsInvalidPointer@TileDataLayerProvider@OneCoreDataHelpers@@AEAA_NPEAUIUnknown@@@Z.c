/*
 * XREFs of ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x1804CFCA0
 * Callers:
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x1804CF9A0 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1804CFAA0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1804CFBA0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsRetryableFailure@@YA_NJ@Z @ 0x18007A4AC (-IsRetryableFailure@@YA_NJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        IUnknown *tdlObject)
{
  char v2; // bl
  HRESULT v5; // eax
  int v6; // edx
  Microsoft::WRL::ComPtr<IShellItem> dummyPointer; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !tdlObject )
    return 1;
  if ( (this->m_flags & 2) != 0 )
    return 0;
  dummyPointer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dummyPointer);
  v5 = tdlObject->QueryInterface(tdlObject, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&dummyPointer);
  if ( IsRetryableFailure(v5) || v6 == -2147418094 || v6 == -2147418105 )
    v2 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dummyPointer);
  return v2;
}
