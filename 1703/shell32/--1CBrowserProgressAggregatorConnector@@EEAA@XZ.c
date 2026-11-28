/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180022B70
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x180023030 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180033DAC (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180086620 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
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
  SafeRelease<IShellItemArray>((char *)this + 64);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CBrowserProgressAggregator::Release(v2);
  CDSA_Base<_GUID>::Destroy((char *)this + 96);
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_ReleaseCB<IChildId>, 0LL);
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
