/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ @ 0x1804323C0
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x180432450 (--_ECSearchPageText@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18025BDD8 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 */

void __fastcall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  HDPA *v2; // rdi

  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  v2 = (HDPA *)((char *)this + 224);
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 28);
  if ( *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CElementWithSite::~CElementWithSite(this);
}
