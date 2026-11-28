/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F1160
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BD10 (-QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052DF10, a2, a3);
}
