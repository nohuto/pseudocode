/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ @ 0x180416D2C
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x180416DD0 (--_ECSearchPageText@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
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
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CElementWithSite::~CElementWithSite(this);
}
