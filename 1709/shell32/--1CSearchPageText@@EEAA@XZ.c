/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ @ 0x1803A71B0
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x1803A7260 (--_ECSearchPageText@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 */

void __fastcall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  v2 = (struct _DPA *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 28) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 28) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 28) = 0LL;
  }
  CElementWithSite::~CElementWithSite(this);
}
