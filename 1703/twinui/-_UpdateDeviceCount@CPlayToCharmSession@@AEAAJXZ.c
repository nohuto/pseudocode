/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x180400C84
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803FF5AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400818 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateDeviceCount(CPlayToCharmSession *this)
{
  unsigned int celem; // eax
  unsigned int v2; // ebx

  celem = this->_deviceList._celem;
  v2 = 0;
  if ( celem )
    ++celem;
  if ( !PostMessageW(this->_hwndMessage, 0x468u, celem, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
