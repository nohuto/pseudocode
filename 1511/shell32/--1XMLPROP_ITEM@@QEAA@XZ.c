/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18047DF18
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18047E070 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18047EB5C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18047EE24 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18047EF88 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18047F0D8 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D2A98 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D2BDC (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18047E070 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 */

void __fastcall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM *v3; // rcx

  if ( *((_DWORD *)this + 2) == 6 )
  {
    v3 = (XMLPROP_ITEM *)*((_QWORD *)this + 4);
    if ( v3 )
      XMLPROP_ITEM::`scalar deleting destructor'(v3, a2);
  }
  if ( *(_QWORD *)this )
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this, a2);
}
