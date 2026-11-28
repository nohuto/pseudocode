/*
 * XREFs of ?QueryInterface@CThreadBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180280A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThreadBindCtx::QueryInterface(CThreadBindCtx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180680000, a2, a3);
}
