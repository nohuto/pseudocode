/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046DE20
 * Callers:
 *     ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D9A0 (-QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(CMockLocalProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180502F70, a2, a3);
}
