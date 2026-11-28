/*
 * XREFs of ?QueryInterface@CSummaryPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0310
 * Callers:
 *     ?QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116AE0 (-QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116AF0 (-QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B00 (-QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSummaryPage::QueryInterface(CSummaryPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501090, a2, a3);
}
