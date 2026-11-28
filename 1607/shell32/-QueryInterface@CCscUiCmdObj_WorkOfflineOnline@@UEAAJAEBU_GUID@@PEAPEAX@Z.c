/*
 * XREFs of ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D1B70
 * Callers:
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4530 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4540 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4550 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCscUiCmdObj_WorkOfflineOnline::QueryInterface(
        CCscUiCmdObj_WorkOfflineOnline *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, a2, a3);
}
