/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x180402B40
 * Callers:
 *     ??_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z @ 0x180401CB0 (--_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z.c)
 *     ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ @ 0x180404500 (-Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ.c)
 * Callees:
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x180401D70 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(
        CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo> > *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( this->_parray )
  {
    v2 = 0LL;
    if ( this->_celem )
    {
      v3 = 0LL;
      do
      {
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::`scalar deleting destructor'(&this->_parray[v3]);
        ++v2;
        ++v3;
      }
      while ( v2 < this->_celem );
    }
    LocalFree(this->_parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
