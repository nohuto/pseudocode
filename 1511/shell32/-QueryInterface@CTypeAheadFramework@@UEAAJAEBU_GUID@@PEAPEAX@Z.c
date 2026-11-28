/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E4A60
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183470 (-QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183480 (-QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183490 (-QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806258D0, a2, a3);
}
