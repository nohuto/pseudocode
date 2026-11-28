/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D10
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCE80 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18059A4F0, a2, a3);
}
