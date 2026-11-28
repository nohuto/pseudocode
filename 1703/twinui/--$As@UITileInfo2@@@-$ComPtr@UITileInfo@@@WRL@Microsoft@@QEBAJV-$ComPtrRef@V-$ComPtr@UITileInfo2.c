/*
 * XREFs of ??$As@UITileInfo2@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfo2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804CE134
 * Callers:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF098 (-GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfo2>(
        Microsoft::WRL::ComPtr<ITileInfo> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileInfo2> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(ITileInfo *, GUID *, Microsoft::WRL::ComPtr<ITileInfo2> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_66b7d702_1591_4c2e_adfc_5997d695119f,
           p.ptr_);
}
