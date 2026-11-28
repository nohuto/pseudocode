/*
 * XREFs of D3D11CreateDevice @ 0x1800CE420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D11CreateDevice(
        IDXGIAdapter *pAdapter,
        D3D_DRIVER_TYPE DriverType,
        HMODULE Software,
        UINT Flags,
        const D3D_FEATURE_LEVEL *pFeatureLevels,
        UINT FeatureLevels,
        UINT SDKVersion,
        ID3D11Device **ppDevice,
        D3D_FEATURE_LEVEL *pFeatureLevel,
        ID3D11DeviceContext **ppImmediateContext)
{
  if ( ppDevice )
    *ppDevice = 0LL;
  if ( pFeatureLevel )
    *pFeatureLevel = 0;
  if ( ppImmediateContext )
    *ppImmediateContext = 0LL;
  return -2147024769;
}
