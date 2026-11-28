/*
 * XREFs of ?QueryInterface@CPartialPropertyChangeOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180515BC0
 * Callers:
 *     ?QueryInterface@CPartialPropertyChangeOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183980 (-QueryInterface@CPartialPropertyChangeOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPartialPropertyChangeOperation::QueryInterface(
        CPartialPropertyChangeOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180625B90, a2, a3);
}
