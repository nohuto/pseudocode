/*
 * XREFs of ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x180264D58
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802669D0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?DestroyCallback@?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAXP6AHPEAUIFilterCondition@@PEAX@Z1@Z @ 0x1802658D0 (-DestroyCallback@-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@Q.c)
 */

CFilterCondition *__fastcall CFilterCondition::`scalar deleting destructor'(CFilterCondition *this)
{
  HDPA *v2; // rdi

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  v2 = (HDPA *)((char *)this + 72);
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::DestroyCallback((char *)this + 72);
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  if ( *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
