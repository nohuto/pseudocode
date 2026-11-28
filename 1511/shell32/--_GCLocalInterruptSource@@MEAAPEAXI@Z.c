/*
 * XREFs of ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x180104B40 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     ?v_CloseHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE600 (-v_CloseHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ??1CFSInterruptSource@@MEAA@XZ @ 0x1801049DC (--1CFSInterruptSource@@MEAA@XZ.c)
 */

CLocalInterruptSource *__fastcall CLocalInterruptSource::`scalar deleting destructor'(
        CLocalInterruptSource *this,
        char a2)
{
  void *v4; // rcx
  struct _DSA *v5; // rcx

  *(_QWORD *)this = &CLocalInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 282);
  v4 = (void *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  v5 = (struct _DSA *)*((_QWORD *)this + 277);
  if ( v5 )
  {
    g_pfn_DSA_DestroyCallback(v5, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 277) = 0LL;
  }
  CLocalInterruptSource::v_CloseHandle(this);
  CFSInterruptSource::~CFSInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
