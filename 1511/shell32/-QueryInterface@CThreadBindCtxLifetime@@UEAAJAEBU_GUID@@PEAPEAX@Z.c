/*
 * XREFs of ?QueryInterface@CThreadBindCtxLifetime@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021EE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThreadBindCtxLifetime::QueryInterface(
        CThreadBindCtxLifetime *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180600308, a2, a3);
}
