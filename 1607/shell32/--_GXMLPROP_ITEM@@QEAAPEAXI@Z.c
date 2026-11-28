/*
 * XREFs of ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048FA8C
 * Callers:
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048F738 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049009C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z @ 0x1804949A0 (-_StandardDestroyCB@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048F738 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 */

XMLPROP_ITEM *__fastcall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this, a2);
  CZeroInitNew::operator delete(this);
  return this;
}
