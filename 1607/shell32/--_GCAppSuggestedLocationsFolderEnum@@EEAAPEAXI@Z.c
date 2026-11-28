/*
 * XREFs of ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1803CDC58
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z @ 0x1801B9410 (--_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1803CE6D0 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 7)
                                                                                                  + 24LL));
  v4 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
