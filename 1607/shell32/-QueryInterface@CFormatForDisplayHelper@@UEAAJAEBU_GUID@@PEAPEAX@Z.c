/*
 * XREFs of ?QueryInterface@CFormatForDisplayHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180106120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatForDisplayHelper::QueryInterface(
        CFormatForDisplayHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805A3A10, a2, a3);
}
