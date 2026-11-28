/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C42B0
 * Callers:
 *     ?QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8F80 (-QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegTreeOptions::QueryInterface(CRegTreeOptions *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B1240, a2, a3);
}
