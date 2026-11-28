/*
 * XREFs of ?QueryInterface@CAutoplayContentHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DD900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayContentHandler::QueryInterface(
        CAutoplayContentHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805005E0, a2, a3);
}
