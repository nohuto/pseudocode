/*
 * XREFs of ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180100380
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

CControlPanelItemListBase *__fastcall CControlPanelItemListBase::`vector deleting destructor'(
        CControlPanelItemListBase *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
