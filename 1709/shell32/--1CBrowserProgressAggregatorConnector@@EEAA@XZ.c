/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180065618
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x180065A40 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180065FD0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 */

void __fastcall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  CBrowserProgressAggregator *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((char *)this + 64);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CBrowserProgressAggregator::Release(v2);
  CDSA_Base<_tagpropertykey>::Destroy((char *)this + 96);
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
}
