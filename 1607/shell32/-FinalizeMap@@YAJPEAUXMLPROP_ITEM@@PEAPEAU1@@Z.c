/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049009C
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490A6C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490D34 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490E98 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490FE8 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D9638 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D977C (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048FA8C (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x18048FFCC (-Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x180492C00 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall FinalizeMap(struct XMLPROP_ITEM *this, struct XMLPROP_ITEM **a2)
{
  unsigned int v4; // edx
  CXmlPropMapCleaner *v5; // rcx
  int updated; // edi

  updated = UpdateNamespaceUriItem(this);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, (signed __int64)this, 0LL) )
    {
      if ( this )
        XMLPROP_ITEM::`scalar deleting destructor'(this, v4);
    }
    else
    {
      CXmlPropMapCleaner::Attach(v5, this);
    }
  }
  return (unsigned int)updated;
}
