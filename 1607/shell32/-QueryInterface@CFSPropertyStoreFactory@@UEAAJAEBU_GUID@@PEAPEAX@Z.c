/*
 * XREFs of ?QueryInterface@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014E900
 * Callers:
 *     ?QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF480 (-QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSPropertyStoreFactory::QueryInterface(
        CFSPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805841A0, a2, a3);
}
