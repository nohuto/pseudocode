/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180403888
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180403B68 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180403CCC (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180403E4C (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const wchar_t *pszInterfaceID)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 i; // rsi

  v2 = -1;
  v3 = 0LL;
  if ( this->_enumeratedMiracastDevices._celem )
  {
    for ( i = 0LL;
          CompareStringOrdinal(
            this->_enumeratedMiracastDevices._parray[i].spDisplayItem.ptr_->szID,
            -1,
            pszInterfaceID,
            -1,
            1) != 2;
          ++i )
    {
      if ( ++v3 >= this->_enumeratedMiracastDevices._celem )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
