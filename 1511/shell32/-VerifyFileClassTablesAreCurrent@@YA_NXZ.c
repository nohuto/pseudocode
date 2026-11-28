/*
 * XREFs of ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800BB5E8
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000D228 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     LookupFileClassHandler @ 0x18006D198 (LookupFileClassHandler.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800BB594 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ResetFileClassIcon @ 0x18042E158 (ResetFileClassIcon.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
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
  if ( !(unsigned int)IsDesktopExplorerProcess() )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    return Value == *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
  }
  return v0;
}
