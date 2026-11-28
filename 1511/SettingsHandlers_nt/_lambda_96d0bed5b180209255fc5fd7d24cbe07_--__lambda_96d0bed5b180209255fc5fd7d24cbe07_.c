/*
 * XREFs of _lambda_96d0bed5b180209255fc5fd7d24cbe07_::__lambda_96d0bed5b180209255fc5fd7d24cbe07_ @ 0x18026E658
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18026F630 (--_E-$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802712D4 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_96d0bed5b180209255fc5fd7d24cbe07_::__lambda_96d0bed5b180209255fc5fd7d24cbe07_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
