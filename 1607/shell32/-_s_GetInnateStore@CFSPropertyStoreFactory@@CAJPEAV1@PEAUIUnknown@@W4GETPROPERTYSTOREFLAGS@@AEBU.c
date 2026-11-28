/*
 * XREFs of ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180195810
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFSPropertyStoreFactory::_s_GetInnateStore(
        struct CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  return CFSPropertyStoreFactory::_GetInnateStore(this, a2, a3, a4, a5);
}
