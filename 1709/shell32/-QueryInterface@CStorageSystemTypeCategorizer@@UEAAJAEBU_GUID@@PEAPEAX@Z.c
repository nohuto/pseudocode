/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FB420
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801144E0 (-QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1804F8730, a2, a3);
}
