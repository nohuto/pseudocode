/*
 * XREFs of ?GetDevicesCharmSqmWriter@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesCharmSqmWriter@@@Z @ 0x1803F4F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesCharmSqmWriter(
        DevicesCharmUISession *this,
        IDevicesCharmSqmWriter **ppDevicesCharmSqmWriter)
{
  Microsoft::WRL::ComPtr<IDevicesCharmSqmWriter> *p_spDevicesCharmSqmWriter; // rbx
  IDevicesCharmSqmWriter *ptr; // rax

  *ppDevicesCharmSqmWriter = 0LL;
  p_spDevicesCharmSqmWriter = &this->_spDevicesCharmSqmWriter;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spDevicesCharmSqmWriter);
  ptr = p_spDevicesCharmSqmWriter->ptr_;
  *ppDevicesCharmSqmWriter = p_spDevicesCharmSqmWriter->ptr_;
  return ptr == 0LL ? 0x8000FFFF : 0;
}
