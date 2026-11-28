/*
 * XREFs of ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x180403E48
 * Callers:
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180403B80 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804043E4 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z @ 0x180408B00 (-_StandardDestroyCB@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180403B80 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 */

XMLPROP_ITEM *__fastcall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this, a2);
  CZeroInitNew::operator delete(this);
  return this;
}
