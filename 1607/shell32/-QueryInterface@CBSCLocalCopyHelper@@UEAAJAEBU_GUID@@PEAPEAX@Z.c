/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E180
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE580 (-QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DA460, a2, a3);
}
