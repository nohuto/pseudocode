/*
 * XREFs of ?QueryInterface@CAggregateMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180515BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAggregateMultipleValues::QueryInterface(
        CAggregateMultipleValues *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180625BD0, a2, a3);
}
