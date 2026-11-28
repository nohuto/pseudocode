/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ECC50
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0830 (-QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B2450, a2, a3);
}
