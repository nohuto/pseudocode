/*
 * XREFs of ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x180400758
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803FF5AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400818 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_PostMessage(
        CPlayToCharmSession *this,
        UINT message,
        DeviceDisplayItem *pDeviceItem,
        LPARAM index)
{
  int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)&pDeviceItem->_cRef);
  if ( PostMessageW(this->_hwndMessage, message, (WPARAM)pDeviceItem, index) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      DeviceDisplayItem::Release(pDeviceItem);
  }
  return (unsigned int)Error;
}
