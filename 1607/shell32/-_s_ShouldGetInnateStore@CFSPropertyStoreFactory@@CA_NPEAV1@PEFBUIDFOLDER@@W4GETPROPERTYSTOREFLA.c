/*
 * XREFs of ?_s_ShouldGetInnateStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB70
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFSPropertyStoreFactory::_s_ShouldGetInnateStore(
        struct CFSPropertyStoreFactory *a1,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  return (a3 & 0x401) == 0;
}
