/*
 * XREFs of ?QueryInterface@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021E9F0
 * Callers:
 *     ?QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801820A0 (-QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSPropertyStoreFactory::QueryInterface(
        CFSPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805FB820, a2, a3);
}
