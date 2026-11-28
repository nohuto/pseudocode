/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ECC70
 * Callers:
 *     ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0840 (-QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(CMockLocalProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B2410, a2, a3);
}
