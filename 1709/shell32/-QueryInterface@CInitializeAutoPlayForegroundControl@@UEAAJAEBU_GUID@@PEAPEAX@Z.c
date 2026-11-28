/*
 * XREFs of ?QueryInterface@CInitializeAutoPlayForegroundControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180255740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInitializeAutoPlayForegroundControl::QueryInterface(
        CInitializeAutoPlayForegroundControl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1804FFBD0, a2, a3);
}
