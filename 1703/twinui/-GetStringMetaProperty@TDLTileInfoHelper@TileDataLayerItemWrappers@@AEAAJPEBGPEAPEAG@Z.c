/*
 * XREFs of ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x1804CF278
 * Callers:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1804CF248 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const wchar_t *prop,
        wchar_t **ppValue)
{
  ITileInfo *ptr; // rbx
  HRESULT Str; // ebx
  Microsoft::WRL::ComPtr<IStream> stream; // [rsp+30h] [rbp+8h] BYREF

  *ppValue = 0LL;
  ptr = this->m_tileInfo.ptr_;
  stream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
  Str = ptr->get_ShellMetaDataProperty(ptr, prop, &stream.ptr_);
  if ( Str >= 0 )
  {
    if ( stream.ptr_ )
    {
      Str = IStream_ReadStr(stream.ptr_, ppValue);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
  return (unsigned int)Str;
}
