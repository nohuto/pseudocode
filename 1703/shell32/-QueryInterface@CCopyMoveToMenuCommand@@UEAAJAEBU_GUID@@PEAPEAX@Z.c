/*
 * XREFs of ?QueryInterface@CCopyMoveToMenuCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009BA0
 * Callers:
 *     ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114260 (-QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenuCommand::QueryInterface(
        CCopyMoveToMenuCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
}
