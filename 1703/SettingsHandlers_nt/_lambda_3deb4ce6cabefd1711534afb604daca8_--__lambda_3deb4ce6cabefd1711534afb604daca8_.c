/*
 * XREFs of _lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_ @ 0x180285D88
 * Callers:
 *     ??_E?$CTaskWrapper@AEAV_lambda_3deb4ce6cabefd1711534afb604daca8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802867A0 (--_E-$CTaskWrapper@AEAV_lambda_3deb4ce6cabefd1711534afb604daca8_@@@ComTaskPool@Internal@Windows@.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802880A8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
