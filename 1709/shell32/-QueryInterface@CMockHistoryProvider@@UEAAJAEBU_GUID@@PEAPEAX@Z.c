/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804705B0
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E120 (-QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180502160, a2, a3);
}
