/*
 * XREFs of ?_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB60
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall CFSPropertyStoreFactory::_s_ShouldGetFallBackStore(
        struct CFSPropertyStoreFactory *a1,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  return CFSPropertyStoreFactory::_ShouldGetFallBackStore(a1, a2, a3);
}
