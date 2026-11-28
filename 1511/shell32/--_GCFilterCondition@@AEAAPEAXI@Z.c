/*
 * XREFs of ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x18014E3B4
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18014E470 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800DCFF4 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

CFilterCondition *__fastcall CFilterCondition::`scalar deleting destructor'(CFilterCondition *this)
{
  HDPA *v2; // rdi

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  v2 = (HDPA *)((char *)this + 72);
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((struct _DPA **)this + 9);
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
