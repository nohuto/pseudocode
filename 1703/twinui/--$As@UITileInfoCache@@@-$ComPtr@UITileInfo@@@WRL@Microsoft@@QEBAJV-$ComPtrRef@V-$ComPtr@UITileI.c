/*
 * XREFs of ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804AEFE8
 * Callers:
 *     _lambda_b779afd378c092c5f4a266c8bd9e00ae_::operator() @ 0x1804CE470 (_lambda_b779afd378c092c5f4a266c8bd9e00ae_--operator().c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1804CEC88 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(
        Microsoft::WRL::ComPtr<ITileInfo> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileInfoCache> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(ITileInfo *, GUID *, Microsoft::WRL::ComPtr<ITileInfoCache> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_e0cae81b_625e_400d_9ded_4e4956f6fb9d,
           p.ptr_);
}
