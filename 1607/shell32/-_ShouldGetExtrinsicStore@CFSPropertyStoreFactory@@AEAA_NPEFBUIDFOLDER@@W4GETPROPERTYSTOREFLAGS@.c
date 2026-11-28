/*
 * XREFs of ?_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E04C
 * Callers:
 *     ?_s_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB90 (-_s_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTORE.c)
 * Callees:
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18014E420 (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 */

char __fastcall CFSPropertyStoreFactory::_ShouldGetExtrinsicStore(
        CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  char v3; // bl

  if ( (a3 & 0x200) != 0 )
    return 1;
  if ( (a3 & 0x400) != 0 )
    return 1;
  v3 = 0;
  if ( (a3 & 0xA) == 0 && CFSPropertyStoreFactory::_IsFilePlaceholder(this) )
    return 1;
  return v3;
}
