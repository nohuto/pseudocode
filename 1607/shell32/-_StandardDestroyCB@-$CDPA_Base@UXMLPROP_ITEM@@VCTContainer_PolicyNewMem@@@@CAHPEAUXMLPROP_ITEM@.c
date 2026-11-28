/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z @ 0x1804949A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048FA8C (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB(XMLPROP_ITEM *p, void *pData)
{
  if ( p )
    XMLPROP_ITEM::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
