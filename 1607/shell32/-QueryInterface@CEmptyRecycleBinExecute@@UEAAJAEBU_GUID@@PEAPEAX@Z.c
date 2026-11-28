/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180353660
 * Callers:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B72C0 (-QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B72D0 (-QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B72E0 (-QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyRecycleBinExecute::QueryInterface(
        CEmptyRecycleBinExecute *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, a2, a3);
}
