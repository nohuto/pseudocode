/*
 * XREFs of ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x1804EC83C
 * Callers:
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x1804ECC90 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804ECE5C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

CMockHistoryProvider *__fastcall CMockHistoryProvider::`scalar deleting destructor'(CMockHistoryProvider *this)
{
  *(_QWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 24);
  CZeroInitNew::operator delete(this);
  return this;
}
