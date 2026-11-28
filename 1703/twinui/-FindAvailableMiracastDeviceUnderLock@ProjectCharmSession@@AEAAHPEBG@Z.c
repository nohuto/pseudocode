/*
 * XREFs of ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x18040243C
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180401DF0 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x180402C08 (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const wchar_t *pszInterfaceID)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( this->_availableMiracastDevices._celem )
  {
    while ( CompareStringOrdinal(this->_availableMiracastDevices._parray[v3].ptr_->szID, -1, pszInterfaceID, -1, 1) != 2 )
    {
      if ( ++v3 >= this->_availableMiracastDevices._celem )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
