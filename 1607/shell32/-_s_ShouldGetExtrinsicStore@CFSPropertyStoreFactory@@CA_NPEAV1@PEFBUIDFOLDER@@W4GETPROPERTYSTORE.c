/*
 * XREFs of ?_s_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB90
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall CFSPropertyStoreFactory::_s_ShouldGetExtrinsicStore(
        struct CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  return CFSPropertyStoreFactory::_ShouldGetExtrinsicStore(this, a2, a3);
}
