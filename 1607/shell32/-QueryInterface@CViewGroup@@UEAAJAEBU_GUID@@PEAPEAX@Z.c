/*
 * XREFs of ?QueryInterface@CViewGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180445940
 * Callers:
 *     ?QueryInterface@CViewGroup@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD9E0 (-QueryInterface@CViewGroup@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CViewGroup::QueryInterface(CViewGroup *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DA210, a2, a3);
}
