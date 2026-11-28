/*
 * XREFs of ?QueryInterface@CFormatForDisplayHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1AD0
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
  return QISearch(this, &stru_180608E88, a2, a3);
}
