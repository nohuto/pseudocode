/*
 * XREFs of ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800817C0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180034880 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180035460 (--$As@UIPersistString2@@@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175EB0 (-QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175EC0 (-QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocShellElement::QueryInterface(CAssocShellElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, a2, a3);
}
