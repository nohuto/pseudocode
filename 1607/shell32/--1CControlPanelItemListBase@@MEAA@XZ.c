/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x18012696C
 * Callers:
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180126180 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180126858 (--1CControlPanelAppletList@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(CControlPanelItemListBase *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
