/*
 * XREFs of ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800890C4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800C6E2C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     LookupFileClassHandler @ 0x180108EF0 (LookupFileClassHandler.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ResetFileClassIcon @ 0x18044DEDC (ResetFileClassIcon.c)
 * Callees:
 *     <none>
 */

char VerifyFileClassTablesAreCurrent(void)
{
  char v0; // di
  int Value; // ebx

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    || !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 0;
  }
  v0 = 1;
  if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    return Value == *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
  }
  return v0;
}
