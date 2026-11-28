/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017690
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B660 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E8118, a2, a3);
}
