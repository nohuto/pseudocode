/*
 * XREFs of ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x1804EC894
 * Callers:
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x1804ECCC0 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804ECE5C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

CMockLocalProvider *__fastcall CMockLocalProvider::`scalar deleting destructor'(CMockLocalProvider *this)
{
  *(_QWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_QWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 24);
  CZeroInitNew::operator delete(this);
  return this;
}
