/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BAAB0
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4080 (-QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805B0020, a2, a3);
}
