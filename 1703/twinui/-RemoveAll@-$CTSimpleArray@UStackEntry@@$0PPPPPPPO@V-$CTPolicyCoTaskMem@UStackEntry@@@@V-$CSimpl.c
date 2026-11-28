/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x1800CDA70
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180071E5C (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x18041B1EC (--1BackTracker@@UEAA@XZ.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x18041B3EC (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *this,
        unsigned int a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi

  if ( this->_parray )
  {
    v3 = 0LL;
    if ( this->_celem )
    {
      v4 = 0LL;
      do
      {
        StackEntry::`scalar deleting destructor'(&this->_parray[v4], a2);
        ++v3;
        ++v4;
      }
      while ( v3 < this->_celem );
    }
    CoTaskMemFree(this->_parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
