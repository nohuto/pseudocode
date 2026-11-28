/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x180147464
 * Callers:
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180146C20 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180147340 (--1CControlPanelAppletList@@EEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(CControlPanelItemListBase *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  if ( *((_QWORD *)this + 2) && !IsProcessShutdownInProgress() )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      g_pfn_DPA_DestroyCallback(
        v2,
        CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
        0LL);
      *((_QWORD *)this + 2) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
