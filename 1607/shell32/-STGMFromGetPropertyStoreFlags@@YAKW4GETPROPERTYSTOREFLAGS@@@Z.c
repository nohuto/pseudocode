/*
 * XREFs of ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801924B0
 * Callers:
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18014D318 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259ED0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall STGMFromGetPropertyStoreFlags(enum GETPROPERTYSTOREFLAGS a1)
{
  unsigned int v1; // edx

  v1 = 32;
  if ( (a1 & 0x82) == 0x80 )
  {
    v1 = 64;
  }
  else if ( (a1 & 2) != 0 )
  {
    v1 = 18;
  }
  if ( (a1 & 0x80000002) == 0x80000002 )
    v1 |= 0x80000000;
  return v1;
}
