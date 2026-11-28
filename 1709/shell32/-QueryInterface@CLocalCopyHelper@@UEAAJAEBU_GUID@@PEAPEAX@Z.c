/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BF930
 * Callers:
 *     ?QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117080 (-QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117090 (-QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLocalCopyHelper::QueryInterface(CLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805001D0, a2, a3);
}
