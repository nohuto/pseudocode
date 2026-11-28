/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x180147740
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801474C0 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x180147720 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x18040B830 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x180147770 (--_GCControlPanelItem@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v2 && this )
    CControlPanelItem::`scalar deleting destructor'(this, a2);
  return v2;
}
