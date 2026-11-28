/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E71C0
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C07B0 (-QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C07C0 (-QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C07D0 (-QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B2380, a2, a3);
}
