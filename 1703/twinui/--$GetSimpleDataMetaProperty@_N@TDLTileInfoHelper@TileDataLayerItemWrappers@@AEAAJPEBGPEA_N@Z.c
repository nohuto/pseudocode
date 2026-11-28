/*
 * XREFs of ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x1804CE170
 * Callers:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const wchar_t *prop,
        bool *pValue)
{
  ITileInfo *ptr; // rbx
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IStream> stream; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_tileInfo.ptr_;
  stream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
  v6 = ptr->get_ShellMetaDataProperty(ptr, prop, &stream.ptr_);
  if ( v6 >= 0 )
  {
    if ( stream.ptr_ )
    {
      v6 = IStream_Read(stream.ptr_, pValue, 1u);
      if ( v6 >= 0 )
        v6 = 0;
    }
    else
    {
      v6 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
  return (unsigned int)v6;
}
