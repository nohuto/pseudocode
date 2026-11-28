/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180525F10
 * Callers:
 *     ?QueryInterface@CBaseCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176390 (-QueryInterface@CBaseCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763A0 (-QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseCategorizer::QueryInterface(CBaseCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625C70, a2, a3);
}
